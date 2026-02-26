#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int vehicleType;
    int hours;
    double fee = 0.0;
    double totalRevenue = 0.0;

    int totalVehicles = 0;
    int paidVehicles = 0;
    int freeVehicles = 0;

    cout << fixed << setprecision(2);

    cout << "Parking Garage Fee Calculator\n";

    cout << "\nEnter vehicle type (1 = Car, 2 = Truck, -1 = Quit): ";
    cin >> vehicleType;

    while (vehicleType != -1) {

        if (vehicleType != 1 && vehicleType != 2) {
            cout << "Invalid vehicle type. Try again.\n";
        } 
        else {
            cout << "Enter hours parked: ";
            cin >> hours;

            // Determine fee
            if (hours <= 1) {
                fee = 0.00;
                freeVehicles++;
            } 
            else {
                if (vehicleType == 1) {        // Car
                    fee = hours * 2.00;
                } 
                else if (vehicleType == 2) {   // Truck
                    fee = hours * 3.50;
                }
                paidVehicles++;
            }

            totalVehicles++;
            totalRevenue += fee;

            cout << "Fee for this vehicle: $" << fee << endl;
            cout << "Running total revenue: $" << totalRevenue << "\n";
        }

        cout << "\nEnter next vehicle type (1 = Car, 2 = Truck, -1 = Quit): ";
        cin >> vehicleType;
    }

    // Summary
    cout << "\n===== DAILY SUMMARY =====\n";
    cout << "Total vehicles processed: " << totalVehicles << endl;
    cout << "Paid vehicles: " << paidVehicles << endl;
    cout << "Free vehicles: " << freeVehicles << endl;
    cout << "Total revenue collected: $" << totalRevenue << endl;

    return 0;
}
