#include <iostream>

// 1. First function
void printName()
{
    std::cout << "My name is Niam" << '\n';
}


void printSchool()
{
    std::cout << "I go to Wylie High School" << '\n';
}


// 5. My own function
void printHobby()
{
    std::cout << "My hobby is to garden with my dad, and play soccer" << '\n';
}


// 6. Banner Pattern
void printBanner ()
{

    std::cout << "====================";
    std::cout << "I love learning C++";
    std::cout << "====================";
}


int main()
{
// 2. Call it many times
    printName();
    printName();
    printName();
    // A function is better because I write the code once and reuse it by name.

// 3. Two functions
    printName();
    printSchool();
    // printName runs first because main calls it first (top to bottom).

// 4. Order matters
    // Prediction: if I swap the calls, the school line prints before the name line.
    printSchool();
    printName();

// 5. My own function
    printHobby();

// 6. Banner Pattern
    printBanner ();
    printBanner ();
    printBanner ();
}
