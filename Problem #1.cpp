#include <iostream>
#include <iomanip> 

using namespace std;

int main() {

    // Conversion Constants 

    const int SECONDS_PER_HOUR = 3600;
    const int SECONDS_PER_MINUTE = 60;
    int totalSecondsInput;

    cout << "Enter the number of seconds: ";
    if (!(cin >> totalSecondsInput)) {
        cout << "Invalid input. Please enter an integer." << endl;
        return 1;
    }



    // Calculates the hours minutes and seconds given from the user input


    int hours = totalSecondsInput / SECONDS_PER_HOUR;
    int remainingSeconds = totalSecondsInput % SECONDS_PER_HOUR;
    int minutes = remainingSeconds / SECONDS_PER_MINUTE;
    int seconds = remainingSeconds % SECONDS_PER_MINUTE;


    double realHours = static_cast<double>(totalSecondsInput) / SECONDS_PER_HOUR;
    double realMinutes = static_cast<double>(totalSecondsInput) / SECONDS_PER_MINUTE;



    // Results


    cout << "\n--- Time Conversion Results ---" << endl;



    // Breakdown of the numbers


    cout << hours << " hours, " << minutes << " minutes, and " << seconds << " seconds." << endl;
    cout << fixed << setprecision(4);
    cout << realHours << " hours" << endl;
    cout << realMinutes << " minutes" << endl;


    return 0;
}