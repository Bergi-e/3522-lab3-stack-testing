#define CATCH_CONFIG_MAIN // This tells Catch to provide a main()
#include "catch.hpp"
#include "MyStack.hpp"

TEST_CASE("A new stack is empty", "testTag1") {
    MyStack tester;

    REQUIRE(tester.empty() == true);
    REQUIRE(tester.full() == false);
    REQUIRE(tester.top() == STACK_EMPTY);
    REQUIRE(tester.toString() == "Stack is empty.");
}

TEST_CASE("Push once: top and tostring", "[MyStack]") {
    MyStack s;
    s.push(5);
    REQUIRE(s.empty() == false);
    REQUIRE(s.full() == false);
    REQUIRE(s.top() == 5);
    REQUIRE(s.toString() == "Stack (bottom->top):5");
}

TEST_CASE("Push multiple and pop", "[MyStack]") {
    MyStack s;
    s.push(1); s.push(2); s.push(3);
    REQUIRE(s.top() == 3);
    REQUIRE(s.pop() == 3);
    REQUIRE(s.top() == 2);
    REQUIRE(s.pop() == 2);
    REQUIRE(s.top() == 1);
}

TEST_CASE("Pop until empty behaves correctly", "[MyStack]") {
    MyStack s;
    s.push(10);
    REQUIRE(s.pop() == 10);
    // now empty
    REQUIRE(s.pop() == STACK_EMPTY); // pop on empty returns sentinel
    REQUIRE(s.top() == STACK_EMPTY);
    REQUIRE(s.empty() == true);
}

TEST_CASE("Full behavior: pushing STACK_MAX items makes full true", "[MyStack]") {
    MyStack s;
    for (int i = 0; i < STACK_MAX; ++i) {
        s.push(i * 10);
    }
    REQUIRE(s.full() == true);

    int last = s.top();
    // pushing extra should do nothing
    s.push(9999);
    REQUIRE(s.top() == last);
    REQUIRE(s.full() == true);
}


TEST_CASE("toString formatting with multiple elements", "[MyStack]") {
    MyStack s;
    s.push(7); s.push(8); s.push(9);
    REQUIRE(s.toString() == "Stack (bottom->top):7 8 9");
}


