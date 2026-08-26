#include <iostream>

using namespace std;
void doubleByReference(int& number)
{
    cout << "address of reference parameter: "
         << &number << endl;

    number = number * 2;
}

// Both parameters refer to the caller's original variables.
// A temporary value is used so the two original values can be exchanged.
void swapByReference(int& first, int& second)
{
    cout << "address of first reference parameter: "
         << &first << endl;

    cout << "address of second reference parameter: "
         << &second << endl;

    int temporary = first;
    first = second;
    second = temporary;
}

int main()
{


    int value = 10;

    cout << "value before doubleByReference(): "
         << value << endl;

    cout << "address of value in main: "
         << &value << endl;

    doubleByReference(value);

    cout << "value after doubleByReference(): "
         << value << endl;


    int firstNumber = 25;
    int secondNumber = 50;

    cout << "first number before swap: "
         << firstNumber << endl;

    cout << "second number before swap: "
         << secondNumber << endl;

    cout << "address of first number in main: "
         << &firstNumber << endl;

    cout << "address of second number in main: "
         << &secondNumber << endl;

    swapByReference(firstNumber, secondNumber);

    cout << "first number after swap: "
         << firstNumber << endl;

    cout << "second number after swap: "
         << secondNumber << endl;

    return 0;
}