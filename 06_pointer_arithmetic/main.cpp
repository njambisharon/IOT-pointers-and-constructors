#include <iostream>

using namespace std;

void inspectArray(int* array)
{


    cout << "sizeof(array) inside function: "
         << sizeof(array) << " bytes" << endl;
}

int main()
{
  

    int array[] = {10, 20, 30, 40, 50, 60, 70, 80};

    int arraySize = sizeof(array) / sizeof(array[0]);


    for (int i = 0; i < arraySize; i++)
    {
        cout << "array[" << i << "]: "
             << array[i] << endl;
    }


    int* pointer = array;

    for (int i = 0; i < arraySize; i++)
    {
        cout << "pointer element " << i << ": "
             << *pointer << endl;

        pointer++;
    }


    for (int i = 0; i < arraySize; i++)
    {
        cout << "element " << i
             << " | &array[" << i << "]: " << &array[i]
             << " | array + " << i << ": " << array + i
             << endl;
    }


    cout << "sizeof(array) in main: "
         << sizeof(array) << " bytes" << endl;

    cout << "number of elements: "
         << arraySize << endl;

    cout << "size of each element: "
         << sizeof(array[0]) << " bytes" << endl;


    inspectArray(array);

    return 0;
}