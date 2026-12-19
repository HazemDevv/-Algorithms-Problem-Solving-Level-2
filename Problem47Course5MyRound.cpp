// Problem47Course5MyRound.cpp : This file contains the 'main' function. Program execution begins and ends there.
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
float GetFractionPart(float Number) {
	// 10.8 - 10 = .8
	return Number - (int)Number;

}
int MyRound(float Number) {
	// Convert float to Int 10.3 = 10
	int IntPart = (int)Number;
	//Give you To GetFraction 10.7 - 10 = .7
	float FractionPart = GetFractionPart(Number);
	// .7 >= .5 if Yes He goes 
	if (abs(FractionPart) >= .5) {
		// 10 > 0 , ++10 = 11
		if (IntPart > 0)
			return ++IntPart;
		// if No ,He goes --10 = -11
		else
			return --IntPart;
	}
	// if  It's the same whether it's positive or negative.
	else {
		return IntPart;
	}
	

}

int main()
{
	float Num = ReadNumber();

	
	cout << "My Round Result : " << MyRound(Num);
	cout << "\nC++ abs Result : " << round(Num);
	cout << endl;
	return 0;
}