#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand((unsigned int) time(NULL));
    int roll = 0;
    int sides = 12;
    int dice = 10;

    for (int i = 1; i <= dice; i++) {
        roll = (rand() % sides) + 1;
        cout << "Dice: " <<  i << ": " << roll << endl;
    }
    
    return 0;
}