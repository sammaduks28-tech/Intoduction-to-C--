#include<iostream>
#include<cstdlib>

using namespace std;

void printWelcome();         //Declaring your function...
void printStats(int health, int attack);
int choice();
int calculateDamage(int attack, int defense);
bool isCriticalHit();
int getValidChoice();


int main(){

    int health = 1, attack = 10, path, defense;

    
    printWelcome();
    printStats(health, attack);     //When calling functions, you don't need data types, when declaring them, you do
    path = choice();
    cout <<"Damage is: "<<calculateDamage(attack, defense)<<endl;
    cout <<"Damage is: "<<calculateDamage(45, 10)<<endl;              //Using numbers can work but line20 calling is better
    cout <<"Damage is: "<<calculateDamage(41, 13)<<endl;
    cout <<"Damage is: "<<calculateDamage(1, 9)<<endl;
    if(isCriticalHit()){
        cout <<"That was a critical hit!";
    }else {
        cout <<"You are okay... for now.";
    }




return 0;
}
// Function Definitions...
void printWelcome(){           //Define your function...
    cout<< "Welcome to THE ARENA OF DEATH!\n\n";
}

void printStats(int health, int attack){

    cout <<"Health: "<<health<<endl;
    cout <<"Attack: "<<attack<<endl;
}

int choice(){

    int num;
    cout <<"\n1. Fight\n";
    cout <<"\n2. Rest\n";
    cout <<"\n3. Quit\n";
    cout <<"Choose you path: ";
    cin >> num;

    return num;
}

int calculateDamage(int attack, int defense){

    int damage;
    damage = attack - (defense/2);
    
    if (damage < 0){
        damage = 0;
    }
    return damage;

}

bool isCriticalHit(){
    int roll = rand() %100;
    if (roll < 20){
        return true;
    }
    return false;
}

int getValidChoice(){
    int choice;

    do {                //do while loop....
    cout <<"\n1. Fight\n";
    cout <<"\n2. Rest\n";
    cout <<"\n3. Quit\n";
    cout <<"Choose you path: ";
    cin >> choice;
    }
    while(choice !=1 && choice !=2 && choice!= 3);

    return choice;
}