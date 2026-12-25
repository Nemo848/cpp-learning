#include <iostream>

int main ()
{
// 1. Chaining Output
    
    int age {15};
    std::cout << "My name is Niam and I am " << age << " years old." << '\n';



// 2. '\n' vs. std::endl 

    std::cout << "I am learning C++" << '\n';
    std::cout << "It is very interesting" << '\n';
    std::cout << "I am enjoying it" << std::endl;
    // Both start a new line, but std::endl forces the output to be sent to the screen immediately (flushed), which makes it slower, while '\n' just moves to the next line.



// 3. Echo Program

    int number {};
    std::cout << "Enter a number: ";

    std::cin >> number;
    std::cout << "You entered: " << number << '\n';
    // Typing hello will make the number display 0.


// 4. Two inputs

    int a {};
    int b {};
    std::cout << "Enter two numbers separated by a space: " << '\n';

    std::cin >> a >> b;
    std::cout << "You entered " << a << " and " << b;
    // Even if you type one number, press enter, and type another number on a new line, it will still give the same output as typing one, a space, and then another.


}
