/* Players can fight enemies, rest or quit Nested loops display enemy waves, and the game will end when the player wins, loses or quits. */
#include<iostream>
#include<cstdlib>

using namespace std;

enum GameState{PLAYING, WON, LOST, QUIT};                  //enum is used to create my own variable
GameState state = PLAYING;         //GameState and state are like (int num) declaration

void printWelcome();
int playing(int round, int health);
int outcome();

int main(){

    int health = 10, round = 1;

    printWelcome();
    playing(round, health);
    outcome();

        

return 0;
}

void printWelcome(){
    cout <<"Welcome to THE ARENA OF DEATH!\n\n";
}

int playing(int round, int health){

    while (state == PLAYING){
        cout <<"\n---------------\n";
        cout <<"Round: "<< round <<endl;
        cout <<"Health: "<< health <<endl;

        int choice;                 // carefully declared in the while loop

        cout <<"\n1. Fight\n";
        cout <<"\n2. Rest\n";
        cout <<"\n3. Quit\n";
        cout <<"Choose you path: ";
        cin >> choice;

        switch (choice){

            case 1:      //Fight
                cout <<"\nBeware! Enemies approaching!\n";

                for (int row = 0; row < round; row++){
                    for (int col = 0; col < 5; col++){
                        cout <<"#";
                    }
                    cout <<endl;
                }
                {
                    int damage = rand()%4 + 1;
                    health -= damage;
                    cout <<"You took " <<damage <<" damage!\n";
                }
                break;

            case 2:      //Rest
                health += 2;
                cout <<"You've recovered 2 health.\n";
                break;
                
            case 3:      //Quit
                state = QUIT;
                break;

            default:
            cout <<"Invalid choice!\n";
            continue;
        }

        if (health <= 0){
            state = LOST;
            break;    //Break out of while loop
        }

        round++;

        if (round > 5){
            state = WON;
            break;
        }
    }

}

int outcome(){
    cout <<"\n+++++++++++++++++++++++\n";
 
    switch(GameState){
        case WON:
            cout <<"You survived the arena!!\n";
            break;
        case LOST:
            cout <<"You were defeated by the arena!!\n";
            break;
        case QUIT:
            cout <<"You were defeated by the arena!!\n";
            break;
        default:
            break;
        
    }
}