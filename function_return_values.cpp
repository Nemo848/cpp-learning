#include <iostream>

// 1. Return a number:
int getAge ()
{
    return 15;
}


// 4. Ask the user:
int getNumberFromUser ()
{
    std::cout << "Enter a number: ";
    int userNumber {};
    std::cin >> userNumber;

    return userNumber;
}


// 6. Return ends the function: 
int testReturn ()
{
    std::cout << "before\n";
    return 1;
    std::cout << "after\n";
    // "after" doesn't print because return ends the function right away, so any code below it is skipped.
}


int main ()
{
    std::cout << getAge () << '\n';
    // Since we set the return value inside of int getAge to 15, we can directly print that function.


// 2. Store the result:
    int age { getAge () };
    std::cout << age << '\n';
    // This is the same as int age { 15 }; because getAge() turns into 15.

// 3. Use it in math
    std::cout << "15 + 1 is: " << getAge () + 1 << " and 15 times 2 is: " << getAge () * 2 << '\n';
    // Using the number in the function getAge, then doing math with that number.


// 4. Ask the user:
    int num { getNumberFromUser () };
    std::cout << "You entered: " << num << '\n';
    // userNumber only exists inside getNumberFromUser, so return copies its value out to main.


// 5. Two functions together:
    int first { getNumberFromUser() };
    int second { getNumberFromUser() };

    std::cout << "The two numbers added together is: " << first + second << '\n';
    // This asks for two numbers, then adds those two numbers up.


// 6. Return ends the function: 
    std::cout << testReturn() << '\n';
    // Before gets printed since the return value basically doesnt let any code after it get printed.


// 7. Ignoring a value:
    getAge();
    // No error, no point since the returned 15 is ignored.
}

