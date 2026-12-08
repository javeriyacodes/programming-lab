/*
Lab    :02
name   :javeriya manzoor
Rollno :SE-06-2026
Date   :08-12-2026
purpose:how much memory each type use 
*/
#include<iostream>
using namespace std;
int main()
{
	cout<< "Data type\tBytes\tExample" << endl;
	cout<< "-----------" << endl;
	cout<< "char\t\t" << sizeof(char) <<"\t'A'" <<endl;
	cout<< "bool\t\t"<< sizeof(bool) <<"\ttrue" << endl;
	cout<< "int\t\t" << sizeof(int) <<"\t19" << endl;
	cout<< "float\t\t" << sizeof(float) <<"\t3.5f" << endl;
	cout<< "double\t\t" <<sizeof(double) <<"\t3.14159" << endl;
	cout<< "long long\t" << sizeof(long long) << "\t9000000000" << endl;
	return 0;
}

