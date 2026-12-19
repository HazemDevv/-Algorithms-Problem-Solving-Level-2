// Problem48Course5MyFloor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;
float ReadNumber() {
	float Num = 0;
	cout << "Please enter a number? ";
	cin >> Num;

	return Num;
}

int Myfloor(float Number) {
	// Convert float to Int 10.3 = 10
	
	
		if (Number > 0)
			return (int)Number;
		// if No ,He goes --10 = -11
		else
			return (int)Number - 1;
	
}

int main()
{
	float Num = ReadNumber();


	cout << "My Floor Result : " << Myfloor(Num);
	cout << "\nC++ Floor Result : " << floor(Num);
	cout << endl;
	return 0;
}