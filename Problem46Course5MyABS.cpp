// Problem46Course5MyABS.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;
int ReadNumber() {
	int Num = 0;
	cout << "Please enter a number? ";
	cin >> Num;

	return Num;
}
int MyAbs(int Num) {

	if (Num >= 0) {
		return Num;
	}
	else{
		return Num * -1;
	}

	
}

int main()
{
	int Num = ReadNumber();
	cout  << "My abs Result : " << MyAbs(Num);
	cout << "\nC++ abs Result : " << abs(Num);
	cout << endl;
	return 0;
}
