#include <iostream>
#include <string>
using namespace std;

int main() {
    /*
      State mapping:
      0 = {q1,q2,q4}
      1 = {q9,q5,q6,q7,q10}   (final)
      2 = {q3,q2,q4}
      3 = {q6,q7,q8,q9,q10}   (final)
      4 = {q11}
      5 = {q12}
      6 = {q6,q7,q9,q10,q13}  (final)
      7 = {q6,q7,q10,q14,q9}  (final)
    */

    // transition[state][input]
    // input: a = 0, b = 1
    int transition[8][2] = {
        {1, 2},   // S0
        {3, 4},   // S1
        {1, 2},   // S2
        {3, 4},   // S3
        {5, -1},  // S4
        {6, 7},   // S5
        {3, 4},   // S6
        {3, 4}    // S7
    };

    int startState = 0;

    // Final states contain q9
    bool finalState[8] = {
        false,  // S0
        true,   // S1
        false,  // S2
        true,   // S3
        false,  // S4
        false,  // S5
        true,   // S6
        true    // S7
    };

    string input;
    cout << "Enter input string: ";
    cin >> input;

    int currentState = startState;

    for (char c : input) {
        if (c == 'a')
            currentState = transition[currentState][0];
        else if (c == 'b')
            currentState = transition[currentState][1];
        else {
            cout << "Invalid input symbol\n";
            return 0;
        }

        if (currentState == -1) {
            cout << "Rejected\n";
            return 0;
        }
    }

    if (finalState[currentState])
        cout << "Accepted\n";
    else
        cout << "Rejected\n";

    return 0;
}

