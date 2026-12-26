#!/bin/bash

mkdir -p ../build
pushd ../build > /dev/null
gcc -g -Wall ../code/linux_handmade.c -o linux_handmade -lX11
popd > /dev/null
