#!/bin/bash

echo "Enter directory path:"
read dir

if [ -d "$dir" ]; then
    count=$(find "$dir" -type f | wc -l)
    echo "Number of files: $count"
else
    echo "Directory does not exist"
fi
