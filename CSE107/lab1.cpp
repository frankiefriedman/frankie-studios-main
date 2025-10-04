/*
Alice and Bob have 2𝑛 + 1 coins, each with probability of a head equal to 1/2.
Bob tosses 𝑛 + 1 coins, while Alice tosses the remaining 𝑛 coins. Assuming
independent coin tosses, show that the probability that after all the coins have been
tossed, Bob will have gotten more heads than Alice, is 1/2.

Write a program, in any language, that simulates this experiment with 𝑛 equal to 300. Perform 1000
trials of this experiment, and compute the relative frequency of Bob tossing more heads than Alice. 
*/

#include <iostream>
#include <cstdlib>
#include <string>
#include <ctime>

using namespace std;

int main() {
    int n = 300;
    int freq;
    int HeadCountA, HeadCountB;
    srand((unsigned int) time(NULL));

    for (int i = 0; i <= n; i++) {
        int num;
        string result;
        num = (rand() & 2) + 1;
        if (num == 1) {
            result = "heads";
            HeadCountA++;
        } else {
            result = "tails";
        }

        cout << "Alice goes: " << result << endl;
    }
    for (int j = 0; j <= n + 1; j++) {
        int num;
        string result;
        num = (rand() & 2) + 1;
        if (num == 1) {
            result = "heads";
            HeadCountB++;
        } else {
            result = "tails";
        }

        cout << "Bob goes: " << result << endl;
    }
    cout << "Alice flipped " << HeadCountA << " heads." << endl;
    cout << "Bob flipped " << HeadCountB << " heads." << endl;
    return 0;
}

