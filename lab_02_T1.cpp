/*
Full name: Javeriya manzoor
Roll no : 26-SE-2026
Age     : 18
purpose : student record card
*/
#include<iostream>
#include <string>
using namespace std;
int main()
{
	string fullName;
	string rollNo;
	int age;
	double cgpa;
	char section;
	cout<< "Enter full name:";
	getline(cin, fullName);
	cout<< "Enter rollno:";
	cin>> rollNo;
	cout<< "Enter age:";
	cin >> age;
	cout<< "Enter cgpa:";
	cin >> cgpa;
	cout<< "Enter section:";
	cin >> section; 
	cout << endl;
	cout<< " ========== STUDENT RECORD =========="<< endl;
	cout<< "Name\t:" <<fullName<< endl;
	cout<< "RollNo\t:" <<rollNo<< endl;
	cout<< "age\t:" <<age<< endl;
	cout<< "cgpa\t:" <<cgpa<<endl;
	cout<< "section\t:" <<section<< endl;
	cout<<"===================================="<<endl;
	return 0;
	
	
  }  
