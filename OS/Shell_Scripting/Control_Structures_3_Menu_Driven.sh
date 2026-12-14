#!/bin/bash

while (true)
do

echo " Enter you choice "
echo " 1.IF-ELSE "
echo " 2.IF-ELIF-ELSE "
echo " 3.FOR LOOP "
echo " 4.WHILE LOOP "
echo " 5.UNTIL LOOP "
echo " 6.NESTED IF "
echo " 7.CONTINUE "
echo " 8.BREAK "
echo " 9.EXIST "

read ch

case $ch in 

1)

echo " enter the age to find if the person is eligible for voting or not "
read age

if [ $age -lt 18 ]
then 
echo " Person is not eligible for voting "

else 
echo " Person is eligible for voting "

fi
;;

2)

echo "Enter the number to find positive or negative "
read number;

if [ $number -gt 0 ]
then 
echo " Number is positive "

elif [ $number -lt 0 ] 
then
echo " Number is negative "

else 
echo " Number is zero "

fi
;;

3)

echo " Enter a number whoes factorial you want to print "
read num
fact=1
for (( i=1 ; i<=num ; i++ ))
do
fact=$((fact * i))
done

echo "Factorial of " $num "is " $fact 

 

for i  in 1 2 3 4 5 6
do
echo $i 
done 

;;

4)

echo "Enter the number whoes factorial you want "
read num 
fact=1
i=$num
while [ $i -gt 0 ] 
do
fact=$((fact*i))

i=$((i-1))
done
echo "factorial of " $num is $fact

;;

5)

echo "Enter the number whose factroial you want "
read num 
fact=1
i=$num
until [ $i -lt 1 ]
do
fact=$((fact*i))
i=$((i-1))
done
echo "The factorial of " $num "is " $fact

;;

6)

echo "Enter the age tro identoify thge age group of person "
read age

if [[ $age -gt 3 && $age -lt 15 ]]
then 
echo "the person with $age is child"

elif [[ $age -gt 14 && $age -lt 20 ]]
then 
     if [ $age -gt 18 ]
     then
     echo "the person is teenage and eligible for voting "

     else
     echo "The person is teenager but nopt elgible for voting "

     fi

else
echo "Person is an adult "
fi
;;

7)
echo "printing number from 1 to 10 skiping 5 "
for i in 1 2 3 4 5 6 7 8 9 10 
do
if [ $i -eq 5 ]
then 
    continue 
fi
echo $i
done 
;;

8)

echo "enter the number till you want to print numbers "
read num
echo "enter the number at what you want to stop printing rest numbers "
read number 

i=1
while [ $i -lt $num ]

do

if  [ $i -eq $number ]
then 
    break
fi

echo $i

i=$((i+1))

done
;;

9)

echo " Here the program is ended "

break

;;

*)
echo "Entered the wrong choice"
;;

esac

done
