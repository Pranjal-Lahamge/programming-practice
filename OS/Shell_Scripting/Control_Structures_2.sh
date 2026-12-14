#!/bin/bash

echo "============ This program is to exectute all conditional statements ============="
c="y"
while [[ "$c" == "y" || "$c" == "Y" ]]
do

echo "To display the number using loops enter your choice for loop i.e 1 for for loop , 2 for while loop  , 3 for do-while loop . Now if u want to identify whether number is positive or negative enter 4"
read ch

case $ch in 

1)
echo "Enter the number till you want to print the numbers"
read n

for ((i=1;i<=n;i++))
do
echo $i
done
;;

2)

echo "Enter the number till you want to print the numbers"
read n
i=1
while ((i<=n))
do
echo $i
((i++))
done

;;

3)

echo "Enter the number till you want to print the numbers"
read n
i=1
until ((i>n))
do
echo $i
((i++))
done

;;

4)

echo "Enter the number to find whether its positive negative or zero"
read num;

if (($num -gt 0))
then
echo "Number is positive"

elif (($num -eq 0 ))
then
echo "Number is zero"

else
echo "Numbewr is negative"

fi

;;

*)
echo "wronng choice entered"
;;

esac

echo "Enter y if u want to continue or N if u dont want to continue"
read c



done