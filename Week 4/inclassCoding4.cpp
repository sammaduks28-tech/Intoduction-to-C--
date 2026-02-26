#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    //Campus Fitness Center Entry Fee Calculator
    int numPeople, hour, minute;
    double fee;
    char colon;
    bool dayType;

    cout <<"Enter your arrival time. Note: It's a 24-hour format(HH:MM): ";
    cin >> hour >> colon >> minute;

    cout <<"Enter the number of people accompanying you: ";
    cin >> numPeople;

    cout <<"Indicate with '0' if it's a weekday and '1' for weekend: ";
    cin >> dayType; 


    if(dayType == 0){

        if(hour >=0 && hour <= 5){
            fee = 2.00;
            cout <<"Your fee is $" <<fee;
        }
        else if(hour > 5 && hour <= 9){
            fee = 5.00;
            cout <<"Your fee is $" <<fee;
        }
        else if(hour > 9 && hour <= 17){
            fee = 3.00;
            cout <<"Your fee is $" <<fee;
        }
        else{
            fee = 2.50;
            cout <<"Your fee is $" <<fee;
        }
    }
    else if(dayType != 0){

        if(hour >=0 && hour < 8){
            fee = 1.00;
            cout <<"Your fee is $" <<fee;
        }
        else if(hour >= 8 && hour <= 18){
            fee = 4.50;
            cout <<"Your fee is $" <<fee;
        }
        else {
            fee = 3.00;
            cout <<"Your fee is $" <<fee;
        }
    }

    if (numPeople >= 3){
        if(dayType == 0 && hour >=5 && hour <=9 && minute != 0){
            fee = fee * 0.5;
        }
    }

    cout <<"\nEntry fee at ";

    if (hour == 0){
        cout <<"12: ";
    }
    else if(hour <=12){
        cout << hour <<":";
    }
    else {
        cout << hour-12 <<":";
    }


    cout << setw(2) <<setfill('0') << minute;

    if(hour < 12){
        cout <<" am";
    }
    else{ 
        cout <<" pm";
    }

    cout << " is $" << fixed << setprecision(2) << fee <<" per hour." <<endl;





    





}