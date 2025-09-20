#define CATCH_CONFIG_MAIN // This tells Catch to provide a main()
#include "catch.hpp"
#include "MyStack.hpp"

TEST_CASE("A new stack is empty", "testTag1") {
    MyStack tester;

    REQUIRE(tester.empty() == true);
    REQUIRE(tester.full() == false);
    REQUIRE(tester.top() == STACK_EMPTY);
    REQUIRE(tester.toString() == "Stack is empty");
}

