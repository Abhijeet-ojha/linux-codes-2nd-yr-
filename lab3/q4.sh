#!/bin/bash

echo "Enter basic salary:"
read basic

ta=$(echo "$basic * 0.10" | bc)
gs=$(echo "$basic + $ta" | bc)

echo "Gross Salary: $gs"
