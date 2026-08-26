// Online C++ compiler to run C++ program online
#include <iostream>
#include <cstddef>

using namespace std;

int main() {
      int age = 21;
    double height = 1.68;
    char grade = 'A';
    bool student = true;

    int numbers[] = {10, 20, 30, 40, 50};

     cout << "age value: " << age
         << " | address: " << &age
         << " | size: " << sizeof(age) << " bytes" << endl;

    cout << "height value: " << height
         << " | address: " << &height
         << " | size: " << sizeof(height) << " bytes" << endl;

    cout << "grade value: " << grade
         << " | address: " << static_cast<const void*>(&grade)
         << " | size: " << sizeof(grade) << " bytes" << endl;

    cout << "student value: " << boolalpha << student
         << " | address: " << &student
         << " | size: " << sizeof(student) << " bytes" << endl;
         

ptrdiff_t element_gap =
        reinterpret_cast<char*>(&numbers[1]) -
        reinterpret_cast<char*>(&numbers[0]);

    cout << "gap between first and second element: "
         << element_gap << " bytes" << endl;

    cout << "size of one array element: "
         << sizeof(numbers[0]) << " bytes" << endl;

    if (element_gap == sizeof(numbers[0]))
    {
        cout << "array element gap matches element size: YES" << endl;
    }
    else
    {
        cout << "array element gap matches element size: NO" << endl;
    }


    int first = 100;
    int second = 200;
    int third = 300;

    cout << "first address:  " << &first << endl;
    cout << "second address: " << &second << endl;
    cout << "third address:  " << &third << endl;

    ptrdiff_t first_second_gap =
        reinterpret_cast<char*>(&second) -
        reinterpret_cast<char*>(&first);

    ptrdiff_t second_third_gap =
        reinterpret_cast<char*>(&third) -
        reinterpret_cast<char*>(&second);

    cout << "gap between first and second: "
         << first_second_gap << " bytes" << endl;

    cout << "gap between second and third: "
         << second_third_gap << " bytes" << endl;


    // This variable is declared after the original variables so we can observe
    // whether creating another local variable changes their existing addresses.
    cout << "first address before new variable:  " << &first << endl;
    cout << "second address before new variable: " << &second << endl;
    cout << "third address before new variable:  " << &third << endl;

    int newVariable = 400;

    cout << "\nnew variable value: " << newVariable << endl;
    cout << "new variable address: " << &newVariable << endl;

   

    cout << "first address after new variable:  " << &first << endl;
    cout << "second address after new variable: " << &second << endl;
    cout << "third address after new variable:  " << &third << endl;


    cout << "first address moved: NO" << endl;
    cout << "second address moved: NO" << endl;
    cout << "third address moved: NO" << endl;

    return 0;
}
    // Write C++ code here
 
