// Problem41Course5IsPalindromArray.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>

using namespace std;

void FillArray(int arr[100],int &arrlength) {
	arrlength = 6;
	arr[0] = 10;
	arr[1] = 20;
	arr[2] = 30;
	arr[3] = 21;
	arr[4] = 20;
	arr[5] = 10;
}

bool IsPalindromeNumber(int arr[100],int arrlength) {

	for (int i = 0; i <= arrlength - 1; i++) {
		if (arr[i] != arr[arrlength - i - 1]) {
			return false;
			// 10 != 10 Continues 
		}
	}
	return true;
}

void PrintArrays(int arr[100], int arrlength) {

	for (int i = 0; i <= arrlength - 1; i++) {

		cout << arr[i] << " ";
	}
	cout << "\n";
}
int main()
{
	int arrSource[100], arrlength = 0;
	FillArray(arrSource, arrlength);
	
	cout << "Array Elements: \n";
	PrintArrays(arrSource,arrlength);
	if (IsPalindromeNumber(arrSource,arrlength)){
		cout << "Yes, Array is Palindrome";
	}
	else
		cout << "No, array is Not Palindrome";

		return 0;
}