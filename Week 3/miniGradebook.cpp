/* This program completes a student's final course grades*/

#include<iostream>
#include<iomanip>

using namespace std;
const double HOMEWORK_WEIGHT = 0.4;
const double MIDTERM_WEIGHT = 0.25;
const double FINAL_WEIGHT = 0.35;


int main(){
    double hw1, hw2, hw3, midterm, finalGrade, finalExam, homeworkAverage;


    cout <<"Please enter your 3 homework scores below " <<endl;
    cout <<"------------------------------------------" <<endl;
    cout <<"Homework 1: "; cin >> hw1;
    cout <<"Homework 2: "; cin >> hw2;
    cout <<"Homework 3: "; cin >> hw3;
    

    cout <<"\nAlso enter your mid-term score and final score " <<endl;
    cout <<"------------------------------------------------" <<endl;
    cout <<"Mid-Term Score: "; cin >> midterm;
    cout <<"Final Exam Score: "; cin >> finalExam;
    

    homeworkAverage = (hw1 + hw2 + hw3) / 3; 
    finalGrade = (homeworkAverage * HOMEWORK_WEIGHT) + (midterm * MIDTERM_WEIGHT) + (finalExam * FINAL_WEIGHT);

    // Display of all scores....

    cout <<"\n\nThe 3 homework scores are: " <<hw1 <<"," <<hw2 <<"," <<hw3 <<endl;
    cout <<"The 3 homework scores averaged: " <<homeworkAverage <<endl;
    cout <<"The Mid-Term score is: " <<midterm <<endl;
    cout <<"The Final Exam score is: " <<finalExam <<endl;
    cout <<"The Final Grade is: " <<finalGrade <<endl;
    

return 0;
}