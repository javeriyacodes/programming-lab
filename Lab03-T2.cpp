/*
Name   : javeriya
Rollno : SE-06-2026
Date   : 15-dec-2026
purpose: seconds to hours,minutes,seconds
*/
#include<iostream>
using namespace std;
int main ()
{
	int totalSeconds;
	cout << " Enter total seconds :";
	cin >> totalSeconds;
	int hours = totalSeconds / 3600;
	int remaining = totalSeconds % 3600;
	int minutes = remaining /60;
	int seconds = remaining % 60;
	cout << totalSeconds << " seconds =" << endl;
	cout << hours << "h" << endl;
	cout << minutes << "min" << endl;
	cout << seconds << " s " << endl;
	return 0;
}
