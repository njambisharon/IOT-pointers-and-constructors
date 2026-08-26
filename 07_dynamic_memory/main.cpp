#include <iostream>

using namespace std;

int main()
{
   
    int size;

    cout << "Enter array size: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "allocation failed: size must be greater than 0" << endl;
        return 1;
    }

 
    int* array = new (nothrow) int[size];

    
    if (array == nullptr)
    {
        cout << "allocation failed: memory was not allocated" << endl;
        return 1;
    }

   

    cout << "array size: " << size << endl;
    cout << "address returned by new[]: " << array << endl;

   
    int localVariable = 100;

    cout << "address of local variable: "
         << &localVariable << endl;

    for (int i = 0; i < size; i++)
    {
        array[i] = (i + 1) * 10;
    }



    for (int i = 0; i < size; i++)
    {
        cout << "array[" << i << "]: "
             << array[i] << endl;
    }

   

    cout << "pointer value before delete[]: "
         << array << endl;

    
    delete[] array;

    
    array = nullptr;



    cout << "pointer value after delete[]: "
         << array << endl;

    return 0;
}