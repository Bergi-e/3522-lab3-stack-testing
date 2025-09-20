//Name: Jayden Bergstrome
//Student# : A01434566

#include <iostream>
#include "catch.hpp"
#include "myStack.hpp"



int main() {
    // Test 1: Ensure pushing displays the new top and toString correctly
    {
        MyStack s;
        s.push(5);
        std::cout << "After push Top=" << s.top()
                  << "\ntoString: " << s.toString() << "\"\n";
    }

    // Test 2: Check for proper pop,top,empty,full results on an empty stack
    {
        MyStack s;
        std::cout << "\nEmpty stack: \n"
            << "pop: " << s.pop() << " (Expecting -1)\n"
            << "top: " << s.top() << " (Expecting -1)\n"
            << "empty: " << (s.empty() ? "y" : "n") << " (Expecting y)\n"
            << "full: " << (s.full() ? "y" : "n") << " (Expecting n)";

    }


    return 0;
}
