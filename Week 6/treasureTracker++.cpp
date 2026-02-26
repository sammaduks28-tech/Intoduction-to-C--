#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    vector<int> treasureValues;
    vector<string> treasureNames;

    int num;
    cout << "How many treasures would you like to enter? ";
    cin >> num;

    for (int i = 0; i < num; i++) {
        int value;
        string name;

        cout << "\nEnter value for treasure " << i + 1 << ": ";
        cin >> value;
        treasureValues.push_back(value);

        cout << "Enter name for this treasure (or type 'none'): ";
        cin >> name;
        treasureNames.push_back(name);
    }

    cout << "\n--- Stored Treasures ---\n";
    for (int i = 0; i < treasureValues.size(); i++) {
        cout << "Treasure " << i + 1 << " - Name: " << treasureNames[i]
             << ", Value: " << treasureValues[i] << endl;
    }

    // Total value
    int total = 0;
    for (int v : treasureValues) total += v;
    cout << "\nTotal treasure value: " << total << endl;

    // Highest and lowest values
    int highest = *max_element(treasureValues.begin(), treasureValues.end());
    int lowest = *min_element(treasureValues.begin(), treasureValues.end());

    cout << "Highest treasure value: " << highest << endl;
    cout << "Lowest treasure value: " << lowest << endl;

    // Detect duplicates
    cout << "\nChecking for duplicate values...\n";
    bool foundDuplicate = false;

    for (int i = 0; i < treasureValues.size(); i++) {
        for (int j = i + 1; j < treasureValues.size(); j++) {
            if (treasureValues[i] == treasureValues[j]) {
                cout << "Duplicate found: Value " << treasureValues[i]
                     << " appears more than once.\n";
                foundDuplicate = true;
            }
        }
    }

    if (!foundDuplicate) {
        cout << "No duplicate treasure values found.\n";
    }

    return 0;
}
