#!/bin/bash

echo "Enter file:"
read file

awk 'NR%2==0 {print > "evenfile"} NR%2==1 {print > "oddfile"}' "$file"
