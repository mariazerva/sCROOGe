ROOT_DIR := $(realpath ../../..)
include $(ROOT_DIR)/config.mk

PROJECT := cfd

SRC_DIR := $(VORTEX_HOME)/tests/opencl/$(PROJECT)

SRCS = euler3d.cc timing.cpp

KERNEL_SRCS = kernel.cl

kernel.cl: $(SRC_DIR)/kernel.cl
	cp $< $@

OPTS ?= fvcorr.domn.tiny

include ../common.mk
