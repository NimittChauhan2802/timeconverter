#include <iostream>
using namespace std;

class TimeConverter {
public:
    void convert(int totalSeconds) {
        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS -> "
             << hours << ":" << minutes << ":" << seconds << endl;
    }
};

int main() {
    int totalSeconds;
    TimeConverter tc;

    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    tc.convert(totalSeconds);
}
