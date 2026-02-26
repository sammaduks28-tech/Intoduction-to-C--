#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include <cstdlib>

using namespace std;

int main(){

// 2.15 Strings

//string fullName, firstName;

//cout <<"Please enter your first name: "; cin >> firstName;
//cout <<"\n\nYour first name is :" << firstName;
//cin leaves a new line character that needs to be removed....
//cin.ignore();

//cout <<"\n\nPlease enter your full name: "; getline(cin, fullName);
//cout <<"\n\nYour full name is :" << fullName;

//2.16 Integer Overflow

int maxInt = 2147483647;
 //Maximum value for 32-bit int
// maxInt = maxInt + 1;  Will create an overflow which is not so good

//2.17 Numeric Data Types

//int age = 20;
double gpa = 3.75;
char grade = 'A';
bool isEnrolled = true;   // the bool data type chooses either / or

//2.18 Unsigned

unsigned int score = 10;    // unsigned data type ensure the number can never bne a negative number
//cout <<"\nScore: " << score << endl;

//2.19 Random Numbers

srand(time(0));
int randomNumber = rand() % 200 + 1;
//cout <<"\nRandom Number: " << randomNumber << endl;

//2.20 Debugging

int x = 5, y = 0;
// cout << x/y << endl;

// 2.21 auto

auto totalCredits = 15; //int
auto tuition = 3000.55; //double
auto snacks = true; //bool

//2.22 Style guidelines

// USE MEANINGFUL VARIABLE NAMES
// ONE STATEMENT PER LINE
// CONSISTENT INDENTATION
// USEFUL COMMENTS


/*Salary Calculations*/

//string employeeName;
//int hoursWorked;
//double hourlyWage, employeePay;

//Input Prompts
//cout <<"\n Welcome to the Salary Calculator!!\n\n";
//cout <<"\n Please enter the full name of your employee: ";
//getline(cin, employeeName);
//cout << endl;
//cout <<"\n How many hours did they work? \n  ";




//Calculations....
//employeePay = hoursWorked * hourlyWage;

//Outputs....

//cout << endl << endl;
//cout <<"Name of employee: " << employeeName << endl;
//cout <<"Hours worked: " << hoursWorked <<"hours" << endl;
//cout <<"Hourly wage: $" << hourlyWage << endl; 
//cout <<"Hourly : $" << hourlyWage << endl; 
//cout <<"Weekly salary: $" <<endl;

/*3 Friends assignment*/

string fullName;
int age = 22;
string friendOne;
string friendTwo;
string friendThree;


cout <<"Please enter your full name: ";
getline(cin, fullName);
cout <<"Hello " << fullName;
cout <<", You are " << age <<"years old.";

// Friends
cout <<"\nPlease enter the names and ages of your 3 friends below.";
cout <<"\nName: ";
getline(cin, friendOne);
cout <<"Age: 19 years";  
cout <<"\n\nName: ";
getline(cin, friendTwo);
cout <<"Age: 25 years";
cout <<"\n\nName: ";
getline(cin, friendThree);
cout <<"Age: 20 years";




return 0;
}


