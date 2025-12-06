#include <iostream>
#include "clockType.h"

using namespace std;

int main() {
    clockType myClock(8, 23, 50);
    clockType yourClock(8, 23, 50);
    clockType tempClock(9, 16, 25);

    cout << "Line 9: myClock: ";
    myClock.printTime();
    cout << endl;

    cout << "Line 12: yourClock: ";
    yourClock.printTime(); 
    cout << endl;

    cout << "Line 15: tempClock: ";
    tempClock.printTime();
    cout << endl;

    // compare myClock and yourClock
    if (myClock == yourClock) {
        cout << "Line 19: myClock is equal to yourClock." << endl;
    } else {
        cout << "Line 21: myClock is not equal to yourClock." << endl;
    }

    // compare myClock and tempClock
    if (myClock == tempClock) {
        cout << "Line 23: myClock is equal to tempClock." << endl;
    } else {
        cout << "Line 25: myClock is not equal to tempClock." << endl;
    }

    return 0;
}