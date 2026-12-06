// Problem36Course5AddArrayElementSimiDynamic.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int ReadNumber() {
	int Num = 0;
	cout << "Please Enter a Number To Search For? ";
	cin >> Num;

	return Num;
}
void AddArrayElement(int Number , int arr[100], int &arrlength){
	//طول اللينق
	arrlength++;
	//ناتج الاراي
	arr[arrlength - 1] = Number;
}
//
void InputUserNumbersInArray(int arr[100], int &arrlength) {
	bool AddMore = true;
	
	do {
		// يتحقق من طول الاراي وناتجه ولمن تخزنه باللاراي a[arrlength -1] = Num هذي يحسب كم مره عطاك الرقم داخل الاراي
		AddArrayElement(ReadNumber(), arr, arrlength);
		cout << "\nDo you Want to Add More Number ? [0]No,[1]Yes? \n";
		cin >> AddMore;
	} while (AddMore);

}
void PrintArrays(int arr[100], int arrlength) {

	for (int i = 0; i <= arrlength - 1; i++) {

		cout << arr[i] << " ";
	}
	cout << "\n";
}
int main()
{
	int arr[100], arrlength = 0,Number;
	InputUserNumbersInArray(arr, arrlength);

	cout << "\nArray Length " << arrlength;
	cout << "\nArrayElements: ";
	PrintArrays(arr, arrlength);
	cout << endl;

	
	return 0;
}
