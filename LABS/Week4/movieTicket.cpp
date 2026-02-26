#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    int hour, minute, age, dayType;
    char colon;
    double bill;

    cout <<"Please enter your show's time, in HH:MM format: ";
    cin >> hour >> colon >> minute;

    cout <<"Enter the day type, indicate 0 for weekday or 1 for weekend: ";
    cin >> dayType;

    cout <<"Your age is: ";
    cin >> age;

    // WEEKDAYS and WEEKENDS
    if(dayType == 0){
        if(hour > 0 && hour < 17){
            cout <<"Your bill is $5.50!";
        }
        else if(hour >= 17 && hour <= 20) {
            cout <<"Your bill is $11.00!";
        }
        else {
            cout <<"Your bill is $7.50!";
        }
    }
    else if(dayType != 0){
        if(hour > 0 && hour < 17) {
            cout <<"Your bill is $7.50!";
        }
        else if(hour >= 17 && hour <= 20) {
            cout <<"Your bill is $12.50!";
        }
        else {
            cout <<"Your bill is $9.50!";
        }
    }

    //AGE DISCOUNTS
    if (age < 12) { 
        bill *= 0.80;      // 20% off 
    } 
    else if (age >= 65) { 
        bill *= 0.65;      // 35% off
    }

    // Convert to 12-hour format
    if (hour == 0){
        cout <<"12: ";
    }
    else if(hour <=12){
        cout << hour <<":";
    }
    else {
        cout << hour-12 <<":";
    }

    // Output results 
    cout << fixed << setprecision(2); 
    cout << "\n----- Ticket Summary -----\n"; 
    cout << "Show Time: " << hour << ":" << setw(2) << setfill('0') << minute; 
    cout << setfill(' '); 
    cout << "Day Type: " << (dayType == 0 ? "Weekday" : "Weekend") << "\n"; cout << "Age: " << age << "\n"; 
    cout << "Final Ticket Price: $" << bill << "\n";

    
return 0;    
}