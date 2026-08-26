#include <iostream>

using namespace std;

void doubleByValue(int number)
{
    number = number * 2;}

void doubleByPointer(int* number)
{
    *number = *number * 2;
}

void swapValues(int* first, int* second)
{
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

int main()
{
   
    

    int valueByValue = 10;

    cout << "value before doubleByValue(): "
         << valueByValue << endl;

    doubleByValue(valueByValue);

    cout << "value after doubleByValue(): "
         << valueByValue << endl;

    int valueByPointer = 10;

    cout << "value before doubleByPointer(): "
         << valueByPointer << endl;

    doubleByPointer(&valueByPointer);

    cout << "value after doubleByPointer(): "
         << valueByPointer << endl;



    int firstNumber = 25;
    int secondNumber = 50;

    cout << "first number before swap: "
         << firstNumber << endl;

    cout << "second number before swap: "
         << secondNumber << endl;

    swapValues(&firstNumber, &secondNumber);

    cout << "first number after swap: "
         << firstNumber << endl;

    cout << "second number after swap: "
         << secondNumber << endl;

    return 0;
}