#include <iostream>

int main ()
{
// This code asks the user to type a number, then it will display its doubled and tripled values.
    int number {};
    std::cout << "Please enter a number: ";
    std::cin >> number;

    std::cout << "Your number doubled is: " << number * 2 << '\n';
    std::cout << "Your number tripled is: " << number * 3 << '\n';
}