#include <iostream>

using namespace std;

int main()
{
;
.
    int firstValue = 42;
    int* pointer = &firstValue;


    cout << "variable value: " << firstValue << endl;
    cout << "pointer value (address): " << pointer << endl;
    cout << "dereferenced pointer value: " << *pointer << endl;


  
    firstValue = 84;

    cout << "variable value after direct change: " << firstValue << endl;
    cout << "dereferenced pointer after direct change: " << *pointer << endl;


    cout << "variable value after pointer change: " << firstValue << endl;
    cout << "dereferenced pointer after pointer change: " << *pointer << endl;


    int secondValue = 200;

    pointer = &secondValue;

    cout << "second variable value: " << secondValue << endl;
    cout << "pointer value (new address): " << pointer << endl;
    cout << "dereferenced pointer value: " << *pointer << endl;

    

    *pointer = 300;

    cout << "second variable after pointer change: " << secondValue << endl;
    cout << "dereferenced pointer after change: " << *pointer << endl;

    return 0;
}