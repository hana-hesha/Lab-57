//File Name:Lab 57
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program in C++ to swap elements using call by reference.
//Date: 8/12


#include <iostream>
using namespace std;

void swapNumbers(int*, int*, int*);

int main()
{
    int num1, num2, num3;
    cout << "Enter the first element: ";
    cin >> num1;

    cout << "Enter the second element: ";
    cin >> num2;

    cout << "Enter the third element: ";
    cin >> num3;

    cout << "\nThe value before swapping are :" << endl;
    cout << "element 1 = " << num1 << endl;
    cout << "element 2 = " << num2 << endl;
    cout << "element 3 = " << num3 << endl;

    swapNumbers(&num1, &num2, &num3);

    cout << "\nThe value after swapping are :" << endl;
    cout << "element 1 = " << num1 << endl;
    cout << "element 2 = " << num2 << endl;
    cout << "element 3 = " << num3 << endl;
}

void swapNumbers(int* element1, int* element2, int* element3) {
    
    *element1 = *element1 + *element3;
    *element3 = *element1 - *element3;
    *element1 = *element1 - *element3;

    *element2 = *element2 + *element1;
    *element1 = *element2 - *element1;
    *element2 = *element2 - *element1;
}
