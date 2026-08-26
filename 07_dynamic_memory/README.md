This task demonstrates dynamic memory allocation in C++.

The program creates an integer array whose size is decided while the
program is running.

Unlike an array with a fixed size, the size of this array is not known
when the program is compiled.

The program:

1. Gets the array size from the user.
2. Allocates the array on the heap.
3. Checks whether the allocation succeeded.
4. Prints the address returned by `new[]`.
5. Fills the array with values.
6. Prints the array.
7. Prints the address of a local variable.
8. Compares the heap and local-variable addresses.
9. Prints the pointer before releasing the memory.
10. Releases the array using `delete[]`.
11. Prints the pointer after releasing the memory.