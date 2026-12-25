#include <iostream>

// 1. Four ways to initialize 
int main()
{
    int a = 5; // copy-initialization
	int b (6); // direct-initialization
	int c {7}; // direct-list-initialization
	int d {};  // value-initialization

	std::cout << a << '\n';
	std::cout << b << '\n';
	std::cout << c << '\n';
	std::cout << d << '\n';



// 2. Assignment vs. Initialization
	int width;	        // Assigned first, defined after.
	width = 25;

	int length {10};	// Assigned and defined at the same time. (initialization)

	std::cout << width << '\n';
	std::cout << length << '\n';
    // Initialization gives a variable its first value when it's created, while assignment gives a value after variable is created.



// 3. Swap the values
	int x {5};
	int y {9};

	int temp {x}; // This is a temporary variable that will hold the value of x so that we can swap the values of x and y.
	x = y; 		  // x will turn into the y value. (9)
	y = temp;     // y will become what temp was holding. (x which is 5)

	std::cout << x << '\n';
	std::cout << y << '\n';



// 4. Narrowing Conversion
	// int i {4.7};  This will cause a compiler error because 4.7 isnt an integer, and also since bracket refuses to lose data.
	int u = 4.7; // This will drop the .7 and only display 4

	// std::cout << i << '\n';
	std::cout << u << '\n';



// 5. Uninitialized Variable
	int mystery {}; // Never leave a variable blank (since it could be anything), rather, put it as int mystery {} which will give it a 0 value.
	
	std::cout << mystery << '\n';
}
