#include "clockType.h"

using namespace std;   

// overload the equality operator
bool clockType::operator==(const clockType& otherClock) const {
    return (hr == otherClock.hr && min == otherClock.min && sec == otherClock.sec);
};

// overload the pre-increment operator
clockType clockType::operator++() {
    sec++;
    if (sec > 59) {
        sec = 0;
        min++;
        if (min > 59) {
            min = 0;
            hr++;
            if (hr > 23) {
                hr = 0;
            }
        }
    }
    return *this;
}

// overload the less than or equal to operator
bool clockType::operator<=(const clockType& otherClock) const {
    return ((hr < otherClock.hr) || (hr == otherClock.hr && min < otherClock.min) || (hr == otherClock.hr && min == otherClock.min && sec <= otherClock.sec));
}

// overload the not equal to operator
bool clockType::operator!=(const clockType& otherClock) const {
    return (hr != otherClock.hr || min != otherClock.min || sec != otherClock.sec);
}

// overload the less than operator
bool clockType::operator<(const clockType& otherClock) const {
    return ((hr < otherClock.hr) || (hr == otherClock.hr && min < otherClock.min) || (hr == otherClock.hr && min == otherClock.min && sec < otherClock.sec));
}

// overload the greater than or equal to operator
bool clockType::operator>=(const clockType& otherClock) const {
    return ((hr > otherClock.hr) || (hr == otherClock.hr && min > otherClock.min) || (hr == otherClock.hr && min == otherClock.min && sec >= otherClock.sec));
}

// overload the greater than operator
bool clockType::operator>(const clockType& otherClock) const {
    return ((hr > otherClock.hr) || (hr == otherClock.hr && min > otherClock.min) || (hr == otherClock.hr && min == otherClock.min && sec > otherClock.sec));
}

// function to set time
void clockType::setTime(int hours, int minutes, int seconds) {
    if (0 <= hours && hours < 24) hr = hours;
    else hr = 0;

    if (0 <= minutes && minutes < 60) min = minutes;
    else min = 0;

    if (0 <= seconds && seconds < 60) sec = seconds;
    else sec = 0;
}

void clockType::getTime(int& hours, int& minutes, int& seconds) const {
    hours = hr;
    minutes = min;
    seconds = sec;
}

// constructor
clockType::clockType(int hours, int minutes, int seconds) {
    setTime(hours, minutes, seconds);
}

// overload the stream insertion operator
ostream& operator<<(ostream& osObject, const clockType& timeOut) {
    if (timeOut.hr < 10) osObject << "0";
    osObject << timeOut.hr << ":";

    if (timeOut.min < 10) osObject << "0";
    osObject << timeOut.min << ":";

    if (timeOut.sec < 10) osObject << "0";
    osObject << timeOut.sec;

    return osObject; // return the ostream object
}

// overload the stream extraction operator
istream& operator>> (istream& is, clockType& timeIn) {
    char ch;
    is >> timeIn.hr; // read hours
    is.get(ch); // read :
    is >> timeIn.min; // read minutes
    is.get(ch); // read :
    is >> timeIn.sec; // read seconds
    return is; // return the istream object
}