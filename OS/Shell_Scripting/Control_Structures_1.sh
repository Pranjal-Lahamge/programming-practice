#!/bin/bash

echo "The if-else ladder is as follow"
echo "Enter the numer"
read num;

if [ $num -gt 0 ]
then
echo "The number is positive"
elif [ $num -lt 0 ]
then
echo "The number is negative"
else 
echo "The numebr is zero"
fi

echo "For Loop with alredy present items"

for i in 1 2 3 4 5
do
echo "$i "
done

echo "enter the number untill u want to pint the numbers"
read n

 i=1

for((i=1;i<=n;i++ ))
do
echo "$i"
done

i=1
while (( i!=n+1 ))
do
echo "$i"
((i++))
done

i=1
until((i==n+1))
do
echo "$i"
((i=i+1))
done


echo "The switch case is as follow"

echo "Now the Switch case" 

echo "Enter 1 for addition 2 for substraction"
read ch



case $ch in

1) 
echo "Enter two numbers for addition and substraction"
read a
read b

((c=$a+$b))
echo "addition is $c"
;;

2)
echo "Enter two numbers for addition and substraction"
read a
read b

((c=$a-$b))
echo "substraction is $c"
;;

*)

echo "Wrong choice entered"

;;

esac

