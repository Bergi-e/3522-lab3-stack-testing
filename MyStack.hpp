#ifndef MYSTACK_HPP
#define MYSTACK_HPP

#include <string>
#include <iostream>

// Max # of elements for a stack
constexpr int STACK_MAX = 10;

// Value returned by top or pop if stack is empty
constexpr int STACK_EMPTY = -1;

// Index value when stack is full
constexpr int STACK_FULL = STACK_MAX - 1;

// Class to create an int-only stack with a C-Style array.
// Uses data array for stack elements, and carries
// functions to view or change the stack
// pop: removes an int value from the top
// push: pushes an int value to the top
// top: See what the top is
// empty: true if the stack has no values, false otherwise
// full: true if stack is full of values, false otherwise
// toString: full representation of the stack.
class MyStack {

    int data[STACK_MAX];
    int topIndex;

public:
    MyStack();

    int pop();

    void push(int);

    int top() const;

    bool empty() const;

    bool full() const;

    std::string toString() const;

};

#endif //MYSTACK_HPP
