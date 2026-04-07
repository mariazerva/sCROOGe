#!/bin/sh

# Function to kill processes by name
kill_process() {
  PROCESS_NAME=$1
  PIDS=$(ps -A | grep "$PROCESS_NAME" | awk '{print $1}')
  
  if [ -n "$PIDS" ]; then
    echo "Killing process: $PROCESS_NAME with PIDs: $PIDS"
    echo "$PIDS" | xargs kill -9
  else
    echo "No process found for: $PROCESS_NAME"
  fi
}

# List of processes to kill
kill_process xrcserver
kill_process loader
kill_process vpl
kill_process v++
kill_process vivado
kill_process runme.sh
kill_process ISEWrap.sh
kill_process vrs
kill_process xcd
kill_process make
