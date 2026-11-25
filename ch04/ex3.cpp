#include <iostream>

int main()
{
    const int secret = 42;
    int guess = 0;
    int count = 0;
    while (guess != secret) {
        std::cout << "Guess: ";
        std::cin >> guess;
        ++count;
        if (guess < secret) {
            std::cout << "Higher\n";
        } else if (guess > secret) {
            std::cout << "Lower\n";
        }
    }
    std::cout << "Found in " << count << " guesses\n";
}
