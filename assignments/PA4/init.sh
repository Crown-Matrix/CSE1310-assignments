#!/bin/bash

for i in {1..8}
do
    if [ ! -f program$i.c ]; then
        cat boilerplate.c > program$i.c
    fi
done
