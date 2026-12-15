/*
Name   : javeriya
Rollno : SE-06-2026
Date   : 15-dec-2026
Purpose: BUG HUNT
*/
#include<iostream>
using namespace std;
int main ()
{
	int quiz1 = 7, quiz2 = 8, quiz3 = 9;
	double fahrenheit = 98.6;
	int obtained = 45, total = 60;
	int bonus = 10;
	double average=( quiz1 + quiz2 + quiz3) /3;            //Bug01 : brackets missing in sum 
	double celcius = 5.0/9.0 * (fahrenheit - 32);         //Bug02 :  integer division in temperature conversion 5/9 is 0 so use 5.0/9.0
	double percentage = (double)obtained /total * 100;    //Bug03 : integer division in percentage calculation
	bonus+=5;                                         // Bug04 : =+ replaces val ,+=adds to value
	int leftover = 17 % 4;                           //Bug05: % only works with int it doesnt work with decimals like 17.5
	cout<< "Average    : " << average << endl;
	cout<< "Celcius    : " << celcius << endl;
	cout<< "Percentage : " << percentage << endl;
	cout<< "Bonus      : " << bonus << endl;
	cout<< "LeftOver   : " << leftover << endl;
	return 0;
}
