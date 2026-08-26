# Task 1 — Addresses and Pointers

## Folder

`01_addresses`

## Environment

This task was completed using **plain C++ on a computer**.

The program was compiled using `g++` in VS Code.


## What the program demonstrates

The program demonstrates how variables are stored in memory and how their addresses can be accessed using the `&` operator.

Each required value is printed with a label so that the output clearly shows what is being displayed.

The program also prints the student's name as the first line of output as required by the assignment.

---

## Variables and memory

Four variables with different types are declared:

* `int age`
* `double height`
* `char grade`
* `bool student`

An integer array is also declared.

For each variable, the program prints:

* its value
* its memory address
* its size in bytes

The size is obtained using the `sizeof` operator.

The exact sizes depend on the C++ implementation and computer architecture. The program therefore prints the values rather than assuming them.

---

## Three consecutive local variables

The program declares three local variables:


int first = 100;
int second = 200;
int third = 300;


Their addresses are printed and the gaps between them are calculated.

The addresses were **close together in memory**, rather than being far apart. The exact distance depends on the compiler and how it lays out local variables on the stack.

The program calculates the actual byte gaps from the addresses, so the result can be observed directly rather than assumed.

For `int` variables, the gap may commonly be related to the size of an `int`, but C++ does not guarantee that consecutive local variables must be placed immediately next to each other.

---

## Array addresses

The array is:

int numbers[] = {10, 20, 30, 40, 50};


The program prints:

1. The address of the array.
2. The address of the first element.
3. The address of the last element.
4. The gap between the first and second elements.
5. The size of one array element.

The address of the array and the address of its first element represent the same starting memory location, although they have different C++ types.

Array elements are stored contiguously in memory.

Therefore, the difference between the address of the first element and the address of the second element should match the size of one element.

For example, if an `int` occupies 4 bytes, the addresses of consecutive elements should be 4 bytes apart.

The program confirms this by comparing the calculated gap with:

```cpp
sizeof(numbers[0])
```

---

## Before and after adding a local variable

The program prints the addresses of `first`, `second`, and `third` before declaring another local variable.

It then declares:

```cpp
int newVariable = 400;
```

After creating the new variable, the program prints the original addresses again.

The purpose is to determine whether adding another local variable causes the existing variables to move.

In the observed run, the addresses of the earlier variables did **not move**.

This demonstrates that declaring another local variable does not normally cause previously existing stack variables to be relocated during the execution of this function.

The new variable receives its own memory location.

---

## Important observation

Memory addresses can change between different executions of the same program.

This is normal and can happen because of factors such as the operating system, compiler, stack layout and address-space randomization.

Therefore, the important part of this task is not obtaining a particular numerical address. The important part is demonstrating the relationship between:

* variables and their addresses
* variable sizes
* array elements
* memory gaps
* local variable placement
* addresses before and after another variable is declared

---

