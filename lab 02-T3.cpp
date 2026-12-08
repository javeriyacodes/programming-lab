/*
Lab    : 02
name   : javeria 
rollno : SE-06-2026
purpose: bug hunt
*/
#include<iostream>
using namespace std;
int main()
{
	const int PASS_MARKS = 50;
	int quiz01 = 18;          //Bug 01 : variable name cannot start with integer
	char grade = 'B';         //bug 02 : character written in ""
	double cgpa = 3.45;       //bug 03:  demical values uses double not int
	int semester = 01;        // bug 04: semester variable were not declared
	                       // bug 05 :  removed PASS-MARKS = 40 cannot assign to consr var
	cout << "Quiz 01           :  " << quiz01 << endl;
	cout << "Grade             :  " << grade << endl;
	cout << "CGPA              :  " << cgpa  << endl;
	cout << "Pass marks        :  " << PASS_MARKS << endl;
	cout << "Semester          :  " << semester  << endl;
	return 0;
	
}
