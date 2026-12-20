/*
 * Created by Stefan Bayne on 12/16/26.
 * A computer program is a sequence of instructions that tell the computer what to do. A statement is a type
 * of instruction that causes the program to perform some action.
 *
 * Majority of instructions in a program are statements, and functions are groups of statements that execute
 * sequentially.
 *
 * DATA is any information that can be moved, processed, or stored by a computer.
 *
 * Gist: Programs are collections of instructions that manipulate data to produce a desired result.
 *
 * RAM - Random Access Memory is indirectly accessed by programming languages through objects - represents a region of
 * storage that can hold a value. We name objects using an identifier: variable. Reserving storage in memory is called
 * ALLOCATION.
 *
 * Gist: An OBJECT is used to store a value in memory. A VARIABLE is an object that has a name (identifier).
 *
 * COMPILE-TIME: program being compiled.
 * RUN-TIME: program is loaded into memory and ran.
 */
#include <iostream>

int main() {
    std::cout << "Hello world!" << std::endl;

    int width; // define a variable named width
    width = 5; // copy assignment of value 5 into variable width

    std::cout << width << std::endl; // prints 5

    width = 7; // change value stored in variable width to 7

    std::cout << width << std::endl;// prints 7

    int height { 20 };
    constexpr int length { 10 }; //initialization example

    std::cout << height << std::endl; // prints 20
    std::cout << length << std::endl; // prints 10

    int a;         // default-initialization (no initializer)

    // Traditional initialization forms:
    int b = 5;     // copy-initialization (initial value after equals sign)
    int c ( 6 );   // direct-initialization (initial value in parentheses)

    // Modern initialization forms (preferred):
    int d { 7 };   // direct-list-initialization (initial value in braces)
    int e {};      // value-initialization (empty braces) / zero-initialization to value 0

    return 0;
}
