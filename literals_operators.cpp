#include <iostream>

int main()
{
// 1. Literals
    std::cout << 5 << '\n';
    std::cout << 3.14 << '\n';
    std::cout << "hello" << '\n';
    // Literals are fixed values that cannot be changed (called literal constants)


// 2. Literal vs. Variable
    int x {7};

    std::cout << x << '\n';
    std::cout << 7 << '\n';
    // 7 is a literal, a fixed value written directly in the code that can never change. x is a variable, a named box, where its value can be changed later.

// 3. Binary Operators 
    int a {10};
    int b {4};

    std::cout << a + b << '\n';
    std::cout << a - b << '\n';
    std::cout << a * b << '\n';


// 4. Unary Operator
    int c {10};

    std::cout << -c << '\n';
    // Unary operator uses one value, and the -c flips the sign of c, while binary operator would have two values like a + b.


// 5. Return values
    int d {};
    d = a + b;

    std::cout << d << '\n';
    // The + operator combined a (10) and b(4) to create 14, and the = set the combined value of a and b to d.


// 6. Chaining
    std::cout << 2 + 3 * 6 << '\n';
    // First 6 and 3 are multiplied, and then 18 is added to 2 to produce 20.


// 7. User input math
    int g {};
    int h {};

    std::cout << "Enter two numbers separated by a space: ";
    std::cin >> g >> h;

    std::cout << "The two numbers sum is: " << g + h << '\n';
    std::cout << "The two numbers difference is: " << g - h << '\n';
    std::cout << "The two numbers product is: " << g * h << '\n';
    // This will ask the user for two numbers, and it will give the sum, difference, and product.
}