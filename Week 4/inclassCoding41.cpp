#include<iostream>
#include<iomanip>
#include <cmath>   // for fabs()

using namespace std;


int main() {
    // --- Task 1: Username Check ---
    string username;
    cout << "Enter username: ";
    cin >> username;

    bool usernameValid = false;

    // Check if "admin" appears anywhere in the username
    if (username.find("admin") != string::npos) {
        usernameValid = true;
    }

    // --- Task 2: Sensor Accuracy Check ---
    const double expectedValue = 25.0;
    double reading;

    cout << "Enter sensor reading: ";
    cin >> reading;

    bool sensorOK = false;

    // Check if reading is within ±0.05 using fabs()
    if (fabs(reading - expectedValue) <= 0.05) {
        sensorOK = true;
    }

    // --- Task 3: System Authorization ---
    // Use short‑circuit logic: both must be true
    if (usernameValid && sensorOK) {
        cout << "System Authorized\n";
    } else {
        cout << "Access Denied\n";
    }

    return 0;
}
