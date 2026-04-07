# sCROOGe

sCROOGe is built and tested using the Vortex toolchain and blackbox test driver.

## Overview

This README explains how to:

* build sCROOGe on Ubuntu
* run a basic blackbox test
* understand the main blackbox driver options

## Supported Platforms

* Ubuntu 18.04
* Ubuntu 20.04

## Prerequisites

Install the required system packages:

```bash
sudo apt-get update
sudo apt-get install -y \
  build-essential \
  zlib1g-dev \
  libtinfo-dev \
  libncurses5 \
  uuid-dev \
  libboost-serialization-dev \
  libpng-dev \
  libhwloc-dev
```

## GCC Setup

sCROOGe requires GCC 11.

Install GCC 11:

```bash
sudo apt-get install -y gcc-11 g++-11
```

If you have multiple GCC versions installed, you can manage them with `update-alternatives`:

```bash
sudo update-alternatives --install /usr/bin/gcc gcc /usr/bin/gcc-9 9
sudo update-alternatives --install /usr/bin/g++ g++ /usr/bin/g++-9 9
sudo update-alternatives --install /usr/bin/gcc gcc /usr/bin/gcc-11 11
sudo update-alternatives --install /usr/bin/g++ g++ /usr/bin/g++-11 11
```

Then select GCC 11:

```bash
sudo update-alternatives --config gcc
sudo update-alternatives --config g++
```

You can verify the selected compiler versions with:

```bash
gcc --version
g++ --version
```

## Clone the Repository

```bash
git clone https://github.com/mariazerva/scrooge.git
cd scrooge
```

## Build sCROOGe

From the repository root, run:

```bash
../configure --xlen=32 --tooldir=/opt
./ci/toolchain_install.sh --all
source ./ci/toolchain_env.sh
make RTL_DIR=$PWD/hw/rtl_baseline
```

## Build Notes

* `--xlen=32` configures a 32-bit target.
* `--tooldir=/opt` sets the tool installation directory.
* `toolchain_install.sh --all` installs the required toolchain components.
* `toolchain_env.sh` sets up the environment variables required for building and running.
* `RTL_DIR` should point to the RTL directory used by your setup.

If your local layout is different, adjust the RTL path accordingly.

## Running a Test

To run a basic blackbox test:

```bash
./ci/blackbox.sh --cores=1 --clusters=1 --warps=4 --threads=4 --issue_width=1 --scheme=backend --driver=rtlsim --app=vecadd
```

This runs the `vecadd` application with:

* 1 cluster
* 1 core
* 4 warps
* 4 threads
* issue width of 1
* backend scheduling scheme
* RTL simulator driver

## Blackbox Test Driver Usage

```bash
./ci/blackbox.sh [--clusters=#n] [--cores=#n] [--warps=#n] [--threads=#n] [--scheme=#scheme] [--issue_width=#n] [--isb=#n] [--cus=#n] [--l2cache] [--l3cache] [--driver=#name] [--app=#app] [--args=#args] [--debug=#level] [--scope] [--perf=#class] [--rebuild=#n] [--log=logfile] [--help]
```

## Driver Options

* `simx`
* `rtlsim`
* `oape`
* `xrt`

## Scheme Options

* `baseline`
* `frontend`
* `backend`
* `backend_no_rrs`

## Performance Class Options

* `0` = disable
* `1` = pipeline
* `2` = memsys
* `3` = stalls
* `4` = reordering

## Rebuild Options

* `0` = disable
* `1` = force
* `2` = auto
* `3` = temp

## App Option

`--app` can be any subfolder test under `regression` or `opencl`.

## Example Test Command

```bash
./ci/blackbox.sh \
  --clusters=1 \
  --cores=1 \
  --warps=4 \
  --threads=4 \
  --issue_width=1 \
  --scheme=backend \
  --driver=rtlsim \
  --app=vecadd
```

