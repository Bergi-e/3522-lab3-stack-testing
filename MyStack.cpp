#include "MyStack.hpp"

#include <sstream>
#include <stack>
#include <iostream>

MyStack::MyStack() : topIndex(STACK_EMPTY) { }

int MyStack::pop() {
    if (empty()) {
        return STACK_EMPTY;
    }
    int val = data[topIndex];
    --topIndex;
    return val;
}

void MyStack::push(int val) {
    if (full()) return;
    ++topIndex;
    data[topIndex] = val;
}

int MyStack::top() const {
    if (empty()) return STACK_EMPTY;
    return data[topIndex];
}

bool MyStack::empty() const {
    return topIndex == STACK_EMPTY;
}

bool MyStack::full() const {
    return topIndex == STACK_FULL;
}

std::string MyStack::toString() const {
    std::ostringstream oss;
    if (empty()) {
        oss << "Stack is empty.";
    } else {
        oss << "Stack (bottom->top):";
        for (int i = 0; i <= topIndex; ++i) {
            if (i > 0) oss << ' ';
            oss << data[i];
        }
    }
    return oss.str();
}