#!/bin/bash


rm -f Sandoval.zip 
zip -r Sandoval.zip *.c *.sh 1>/dev/null
unzip -l Sandoval.zip

if [ "$(uname -s)" = "Darwin" ]; then
    open -R Sandoval.zip
fi