#include<iostream>


using namespace std;

int main(){
    int number;

    cout <<"Please enter a number: ";
    cin >> number;

    // If Statements
    if(number > 0){
        cout <<"The number is positive.";
    }
    else if(number == 0){
        cout <<"The number is zero." <<endl;
    }
    else{
        cout <<"The number is negative." <<endl;
    }

    if(number >= 60){
        cout <<"You've passed!" <<endl;
    }
    else {
        cout <<"Sorry, you've failed." <<endl;
    }

    //Decision Chain
    if(number >= 90){
        cout <<"Grade A" <<endl;
    }
    else if(number >= 80){
        cout <<"Grade B" <<endl;
    }
    else if(number >= 70){
        cout <<"Grade C" <<endl;
    }
    else if(number >= 60){
        cout <<"Grade D" <<endl;
    }
    else {
        cout <<"Grade F" <<endl;
    }

    cout <<"\nThe program is finished!" <<endl;




return 0;    
}
