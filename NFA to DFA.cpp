#include <iostream>

using namespace std;

// Function to simulate the DFA for a(b|c)*d
bool isAccepted(const char* str) {
    int state = 0; // Start state
    int i = 0;

    while (str[i] != '\0') {
        char c = str[i];

        if (state == 0) {
            if (c == 'a') {
                state = 1;
            } else {
                return false; // Invalid start
            }
        } 
        else if (state == 1) {
            if (c == 'b' || c == 'c') {
                state = 1; // Stay in the loop state
            } else if (c == 'd') {
                state = 2; // Move to accepting state
            } else {
                return false; // Unexpected character
            }
        } 
        else if (state == 2) {
            // If we are in the accept state but there are more characters, 
            // the string doesn't strictly match a(b|c)*d
            return false;
        }
        i++;
    }

    // Accept only if we ended in State 2
    return (state == 2);
}

int main() {
    // Manually testing strings
    const char* inputs[] = {"ad", "abd", "abccbd", "a", "abc", "add"};
    
    cout << "DFA Check for a(b|c)*d:" << endl;
    cout << "------------------------" << endl;

    for (int i = 0; i < 6; i++) {
        cout << "String: " << inputs[i] << " \t Result: ";
        if (isAccepted(inputs[i])) {
            cout << "ACCEPTED" << endl;
        } else {
            cout << "REJECTED" << endl;
        }
    }

    return 0;
}