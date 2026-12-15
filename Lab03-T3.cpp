/* 
Name   : javewriya
Rollno : SE-06-2026
Date   : 15-dec-2026
Purpose: Body Mass Index (BMI)
*/
#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main ()
{
	double weightKg, heightCm;
	cout << "Weight (Kg):" ;
	cin >> weightKg;
	cout << "Height (cm):";
	cin >> heightCm;
	double heightM = heightCm /100;
	double bmi = weightKg / pow(heightM,2);
	cout << fixed << setprecision(2);
	cout << "Height (m) : " << heightM << endl;
	cout << "BMI        : " << bmi << endl;
	cout << "BMI rounded: " << static_cast<int>(round(bmi)) << endl;
	return 0;
	
}
