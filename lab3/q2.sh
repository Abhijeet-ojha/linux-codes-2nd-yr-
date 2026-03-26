#!/bin/bash

echo "Enter folder:"
read folder

echo "Enter pattern:"
read pattern

grep -rl "$pattern" "$folder"
