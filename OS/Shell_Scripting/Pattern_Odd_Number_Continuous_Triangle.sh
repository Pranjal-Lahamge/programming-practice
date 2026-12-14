#!/bin/bash

echo "Enter the number of rows"
read r

num=1

for ((i=1; i<=r; i++))
do
  for ((j=1; j<=i; j++))
  do
    echo -n "$num "
    num=$((num + 2))
  done
  echo ""
done
