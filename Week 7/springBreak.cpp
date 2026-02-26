/*
    Spring Break Zombie Survival Helper
    -----------------------------------
    Topic: User-Defined Functions (Week 7–8)
    Concepts:
      - Function declarations (prototypes)
      - Function definitions
      - Parameters and return values
      - Void (print) functions
      - Functions with branches (if/else)
      - Functions with loops
      - Simple "unit test" style checking

    Story:
      It's Spring Break. Everything was fun until...
      a zombie outbreak started on the beach.

      This program helps the user estimate:
        - average zombies seen per day
        - danger rating based on zombie sightings
        - total zombies over several days
        - a rough "survival chance" percentage
        - bool ShouldRun(int zombiesBehindYou)
        - void Warn() → prints a dramatic message
*/
#include <iostream>
using namespace std;

int dayNum = 1;
int currentZombies = 10;

int day3Zombies = 0;
int day2Zombies = 0;
int day1Zombies = 0;


void printIntro();
void dailyZombies();
void dangerRating();
int recentZombies();


int main() {
    cout << "=== SPRING BREAK ZOMBIE SURVIVAL HELPER ===" << endl;
    printIntro();
    dailyZombies();
    dangerRating();
    recentZombies();

return 0;
}

void printIntro(){
  cout <<"\nYou were hoping for a relaxing spring break at the beach..."<<endl;
  cout <<"But suddenly, zombieoutbreak sirens start blaring!!"<<endl;
  cout <<"You decide to track zombie sightings and estimate your chance of survival."<<endl;
  cout <<"Let's begin!\n"<<endl;
}

void dailyZombies(){
  //Zombies start at 10, at the end of the day, there will be 12 zombies
  currentZombies *= 1.2;
  cout <<"Zombies seen on Day 1 "<< dayNum << "is: "<<currentZombies <<endl;
}

void dangerRating(){
  if (currentZombies <= 20){
    cout <<"Light zombie presence: Danger level low."<<endl;
  }
  else if (currentZombies <= 50){
    cout <<"Moderate zombie presence: Danger level moderate."<<endl;
  }
  else if (currentZombies <= 100){
    cout <<"High zombie presence: Danger level high."<<endl;
  }
  else {
    cout <<"Extreme zombie presence: Danger level fatal."<<endl;
  }
}

int recentZombies(){
  day3Zombies = day2Zombies;
  day2Zombies = day1Zombies;
  day1Zombies = currentZombies;

  cout <<"Over the past 3 days, you've seen about "<< day1Zombies + day2Zombies + day3Zombies <<"zombies."<<endl;
  return day1Zombies + day2Zombies + day3Zombies;
}