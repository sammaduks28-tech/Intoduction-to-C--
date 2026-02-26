#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    int hour, minute, paidGroups, numPeople, freeGroups, totalEntries, freeEntries = 0, paidEntries = 0;
    double totalRevenue, bill, finalBill, maintenanceFee = 0;
    bool dayType;
    char colon;

    cout <<"Indicate, if it's a weekend(1) or weekday(0): ";
    cin >> dayType;

    cout <<"Entry Time (HH:MM): ";
    cin >> hour >> colon >> minute;

    //WEEKDAY AND WEEKEND
    if(dayType == 0){
        if (hour <= 7){
            bill = 1.25;
        }
        else if (hour > 7 && hour <= 10){
            bill = 3.50;
        }
         else if (hour > 10 && hour <= 18){
            bill = 2.00;
        }
        else {
            bill = 1.25;
        }
    }
    else if (dayType !=0){
        if (hour < 9 || hour >= 19){
            bill = 3.50;
        }
        else {
            bill = 3.75;
        }
    }

    cout << fixed << setprecision(2);
    cout << "\nBase bill: $" << bill << endl;

    //-----WHILE LOOP-----
    cout <<"\nEnter the number of people (-1 to stop): ";
    cin >> numPeople;

    //WHILE LOOP
    while (numPeople != -1){

       
        if (numPeople < 0){
            cout <<"Invalid number. Try Again!\n";
            cout <<"Enter number of people (-1 to stop): ";
            cin >> numPeople;
            continue;
        }

        totalEntries++;   

        
        if (numPeople >= 3 && dayType == 0 && hour >= 8 && hour <= 10){
            finalBill == bill * 0.5;
            paidEntries++;
        }
        else if (numPeople >= 3 && dayType != 0){
            finalBill = 0.0;
            freeEntries++;
        }
        else if (numPeople <= 2){
            finalBill = bill;
            paidEntries++;
        }
        else {
            finalBill == 0.0;
            freeEntries++;
        }

        totalRevenue += finalBill;

        //Outputs....
        cout <<"Users: "<< numPeople <<"| Fee charges: $"<< finalBill <<"| Running total: $" << totalRevenue <<endl;

        cout <<"\nEnter number of people (-1 to stop): ";
        cin >> numPeople;
    }


    for (int i = 0; i < 40; i++){
        cout <<"=";
    }
    cout <<endl;

    cout <<"SESSION SUMMARY\n";
    cout <<"Total entries processed: "<<totalEntries <<endl;
    cout <<"Paid entries: "<<paidEntries <<endl;
    cout <<"Free entries: "<<freeEntries <<endl;
    cout <<"Paid Entries Bar: ";

    
    for (int i = 0; i < freeEntries; i++){
        cout <<"*";
    }
    cout <<endl;

    cout <<"\nTotal Revenue Collected: $" <<totalRevenue <<endl;


return 0;
}