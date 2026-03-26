#!/bin/bash

echo "Enter extension (e.g. .txt):"
read ext

echo "Enter destination folder:"
read folder

mkdir -p "$folder"

find . -maxdepth 1 -type f -name "*$ext" -exec cp {} "$folder" \;

echo "Files copied"
