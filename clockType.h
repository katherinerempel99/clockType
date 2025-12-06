#include <iostream>
using namespace std;

class clockType {
    friend ostream& operator<<(ostream&, const clockType&);
    friend istream& operator>>(istream&, clockType&);

    public:
        void setTime(int hours, int minutes, int seconds);
        void printTime() const;
        
        void getTime(int& hours, int& minutes, int& seconds) const; // returns time
        clockType operator++(); // Overload the pre-increment operator
        bool operator==(const clockType& other) const; // Overload the equality operator
        bool operator!=(const clockType& other) const; // Overload the inequality operator
        bool operator<=(const clockType& other) const; // Overload the less than or equal to operator
        bool operator<(const clockType& other) const; // Overload the less than operator
        bool operator>=(const clockType& other) const; // Overload the greater than or equal to operator
        bool operator>(const clockType& other) const; // Overload the greater than operator

        clockType(int hours = 0, int minutes = 0, int seconds = 0); // Constructor with default arguments
    private:
        int hr;
        int min;
        int sec;
};

bool clockType::operator==(const clockType& otherClock) const {
    return (hr == otherClock.hr && min == otherClock.min && sec == otherClock.sec);
};