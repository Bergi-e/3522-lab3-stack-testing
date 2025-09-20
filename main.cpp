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

    // Test 3: Pushing zero, negative, and INT_MAX into the stack
    {
        MyStack s;
        s.push(0);
        s.push(-10);
        s.push(INT_MAX);
        std::cout << "\n\ntoString: " << s.toString() << "\nTop: " << s.top();
    }

    // Test 4: Pushing to the limit! And then also verifying it, and trying to push further
    {
        MyStack s;
        for (int i = 0; i < STACK_MAX; ++i) s.push(i);
        std::cout << "\n\nFull? " << (s.full() ? "y" : "n") << "\n"
                  << " Top: " << s.top() << '\n';
        std::cout << s.toString() << "\n";
        s.push(1000000);
        std::cout << "Push past max after pushing 1 million, Top:" << s.top() << "\n";
        std::cout << s.toString();
    }

    // Test 5: Filling the stack, emptying it, then pushing again
    {
        MyStack s;
        for (int i = 1; i <= 10; ++i) s.push(i);
        s.push(42);
        std::cout << "\n\ntoString After Pushing: " << s.toString();

        while (!s.empty()) s.pop();
        std::cout << "\ntoString After Popping: " << s.toString();
        s.push(42);
        std::cout << "\nAfter Refill Top: " << s.top();
    }


    return 0;
}
