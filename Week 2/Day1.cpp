#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

const double PI = 3.1415926;

int main(){
/*
Topic 1: Variables and Identifiers
*/

int apples = 5;// Declasred and initialized the variable "apple"
int oranges = 3;
int totalFruits = apples + oranges;

cout<<"Topic 1: Variables and Identifiers\n";
cout<<"Apples: "<<apples<<endl;
cout<<"Oranges: "<<oranges<<endl;
cout<<"Total fruits: "<<totalFruits<<endl<<endl;

// Topic 2: Arithmetic Expressions......

// Basic expressions
int a = 10, b = 4;
int sum = a + b;
int diff = a - b;
int prod = a * b;
int quotient = a / b;
int remainder = a % b;

// You can print the above variables if you like....

// Topic 3: Floating-Point Numbers and Precision

double price = 19.99;
double taxRate = 0.075; //7.5% sales tax....
double taxAmount = price * taxRate;
double totalPrice = taxAmount + price;

cout<<"Topic 3: Floating-PointNumbers/n"<<endl<<endl;
cout<<"Base Price: "<<price<<endl; 
cout<<"Tax Rate: "<<taxRate<<endl; 
cout<<"Tax Amount: "<<taxAmount<<endl; 

cout<< fixed << setprecision(2);
// Fixed changes from scientific to fixed point...
cout<<"Total price (formatted to 2 decimal places): "<<totalPrice<<endl;


//Topic 4: Constant Variables (const)

double radius = 2.5;

double circleArea = PI * radius * radius;

cout<<"Topic 4: Constant Variable\n"<<endl<<endl;
cout<<"PI(constant): "<<PI<<endl;
cout<<"Radius: "<<radius<<endl;
cout<<"Area of the circle: "<<circleArea<<endl<<endl;


// Topic 5: Math Functions....

double number = 16.0;

double root = sqrt(number); 
double power = pow(2.0,8.0); //2^8
double absoluteValue = abs(-3.5);

cout<<"Topic 5: Math Function\n"<<endl<<endl;
cout<<"Square Root of "<<number<<"is "<<root<<endl;
cout<<"2^8 using pow function is "<<power<<endl;
cout<<"abs(-3.5) is "<<absoluteValue<<endl<<endl;


// Topic 6: Integer Division and Modulus

int totalStudents = 23, groupSize = 4;

int fullGroups = totalStudents / groupSize;
int leftOver = totalStudents % groupSize;

cout<<"Topic 6: Integer Division\n"<<endl<<endl;
cout<<"Total students: "<<totalStudents<<endl;
cout<<"Group size: "<<groupSize<<endl;
cout<<"Full groups: "<<fullGroups<<endl;
cout<<"Students left: "<<leftOver<<endl<<endl;


// Topic 7: Type Conversion (casting)

int pizzas = 7, people = 2;

//Integer division
int slicesPerPersonInt = pizzas / people;

//Explicit type conversion...
double slicesPerPersonDouble = static_cast<double>(pizzas) / people; //double / int

cout << "Topic 7: Type conversions" << endl;
cout << "Pizzas: " << pizzas << endl;
cout << "People: " << people << endl;
cout << "Integer Division: " << slicesPerPersonInt << endl;
cout << "Double Division: " << slicesPerPersonDouble << endl;

//Implicit type conversion
double average = (pizzas + people) / 2.0;
cout << "Average of pizzas and people (using 2.0): " << average << endl << endl;


// Topic 8: Characters and ASCII code...
// Characters are just one key stroke and to store characters, you use the data type 'CHAR'

char letterA = 'A';
char letterB = 'B';
char digitChar = '7';

int codeA = static_cast<int>(letterA);
int codeB = static_cast<int>(letterB);
int codeDigit = static_cast<int>(digitChar);

cout << "ASCII Codes:" << endl;
cout << "A: " << codeA << endl;
cout << "B: " << codeB << endl;
cout << "5: " << codeDigit << endl << endl;

cout<<"ASCII code of 'A': "<<letterA<<"' is: "<<codeA<<endl;
cout<<"ASCII code of 'B': "<<letterB<<"' is: "<<codeB<<endl;
cout<<"ASCII code of '5': "<<digitChar<<"' is: "<<codeDigit<<endl<<endl;

char nextLetter = letterA + 1;
cout<< "We add 1 to '"<< letterA <<"' : "<< nextLetter <<endl;





return 0;
}