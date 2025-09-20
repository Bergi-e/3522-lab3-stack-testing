#ifndef MYSTACK_HPP
#define MYSTACK_HPP

#include <string>
#include <iostream>

constexpr int STACK_MAX = 10;
constexpr int STACK_EMPTY = -1;
constexpr int STACK_FULL = STACK_MAX - 1;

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
