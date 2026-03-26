#!/bin/bash

echo "Enter file name:"
read name

if [ -d "$name" ]; then
    echo "It is a directory"
elif [ -f "$name" ]; then
    echo "It is a regular file"
else
    echo "File does not exist"
fi	
