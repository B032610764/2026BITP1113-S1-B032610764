#include <iostream>
using namespace std;

int main() {
    char word[10];
    char reverse[10];
    int length = 0;

    cout << "Enter a word: ";
    cin >> word;

    while (word[length] != '\0') {
        length++;
    }

    for (int i = 0; i < length; i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            word[i] = word[i] - 32;
        }
    }

    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
        reverse[bwd] = word[fwd];
    }

    for (int i = 0; i < length; i++) {
        if (word[i] != reverse[i]) {
            cout << "This is a regular word\n";
            break;
        }

        if (i == length - 1) {
            cout << "This is a palindrome word\n";
        }
    }

    return 0;
}
