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


    return 0;
}
