#include<iostream>

using namespace std;

int main(){
    //Print Student ID
    int studentID, credits; string name;

    cout <<"Welcome! Please what is your name: "; 
    getline(cin, name);
    cout <<name <<"," <<" Enter your Student ID: "; cin >> studentID;
    cout <<"\nHow many credits are you enrolled in: "; cin >> credits;

    //Verify if Full or Part Time Student
    if(credits >= 12){
        cout <<"Full Time Student! ";
    }
    else {
        cout <<"Part Time Student! ";
    }


return 0;    
}