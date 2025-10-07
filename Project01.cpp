#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int number = rand() % 10 + 1;
    int guess;

    cout << "Guess the number (1 to 10): ";
    cin >> guess;

    while (guess != number) {
        cout << "Wrong Try again: ";
        cin >> guess;
    }

    cout << " Win the game\n";
    return 0;
}





   