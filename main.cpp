//Name: Jayden Bergstrome
//Student# : A01434566

#include <iostream>
#include "myStack.hpp"

int main() {
    MyStack stack;
    std::cout << stack.toString() << '\n';

    stack.push(10);
    stack.push(20);

    std::cout << stack.toString() << '\n';
    std::cout << "top: " << stack.top() << '\n';

    stack.pop();
    std::cout << stack.toString() << '\n';

    return 0;
}
