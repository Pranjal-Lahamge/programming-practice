#!/bin/bash

echo "Enter number 1 and number 2"
read num1
read num2

ch=1
while [ "$ch" -eq 1 ]
do

echo "Enter 1 for sum 2 for diffrence 3 for product 4 for divide 5 for modulo " 
read choice

case $choice in 
1) 
sum=$(( num1+num2 ))
echo $sum
;;
2)
diffrence=$(( num1-num2 ))
echo $diffrence
;;
3)
product=$((  num1*num2  ))
echo $product
;;
4)
if [ "$num2" -ne 0 ]
then 
divide=$(( num1/num2 ))
echo $divide
else
echo "Invalid input of num 2 for divide"
fi
;;
5)
if [ "$num2" -ne 0 ]
then 
mod=$(( num1%num2 ))
echo $mod
else
echo "Invalid input of num 2 for modulo"
fi
;;
*)
echo "Invalid choice enter"
;;
esac

echo " Do you want to repeat if yes enter 1 if no enter 0 "
read ch

done