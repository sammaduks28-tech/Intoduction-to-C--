#include<iostream>


using namespace std;

int main(){
    int placementTestScore;
    double GPA;
    int CS, IT, Other, number, major;
   
    //GPA Assessment
    cout <<"Enter you GPA: "; cin >> GPA;
    
    if(GPA >= 3.5){
        cout <<"Advanced placement." <<endl;
    }
    else if (GPA >= 2.5){
        cout <<"Standard Placement." <<endl;
    }
    else if (GPA < 2.0){
        cout <<"Not eligible." <<endl;
    }
    else {
        cout <<"Intro placement." <<endl;
    }

    //Major Assessment
    cout <<"\nEnter a number from 1-3 to display your major: "; cin >> major;
    if(major == 1){
        cout <<"Your major is CS." <<endl;
    }
    else if(major == 2){
        cout <<"Your major is IT." <<endl;
    }
     else if(major == 3){
        cout <<"Your have other major." <<endl;
    }





return 0;    
}