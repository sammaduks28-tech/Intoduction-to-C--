#include<iostream>
#include<cstdlib>

using namespace std;

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    enum GameState { PLAYING, WON, LOST, QUIT };
    enum Difficulty { EASY, HARD };

    GameState state = PLAYING;
    Difficulty mode;

    int health = 10, round = 1, score = 0;

    cout << "Welcome to THE ARENA OF DEATH!\n\n";

    // Choose difficulty
    cout << "Choose difficulty:\n";
    cout << "1. EASY\n";
    cout << "2. HARD\n";
    cout << "Enter choice: ";

    int diffChoice;
    cin >> diffChoice;

    if (diffChoice == 2) {
        mode = HARD;
        cout << "\nYou chose HARD mode. Good luck...\n\n";
    } else {
        mode = EASY;
        cout << "\nYou chose EASY mode. Fight bravely!\n\n";
    }

    srand(time(0));

    while (state == PLAYING) {
        cout << "\n---------------\n";
        cout << "Round: " << round << endl;
        cout << "Health: " << health << endl;
        cout << "Score: " << score << endl;

        int choice;

        cout << "\n1. Fight\n";
        cout << "2. Rest\n";
        cout << "3. Quit\n";
        cout << "Choose your path: ";
        cin >> choice;

        switch (choice) {

            case 1: {     // Fight
                cout << "\nBeware! Enemies approaching!\n";

                for (int row = 0; row < round; row++) {
                    for (int col = 0; col < 5; col++) {
                        cout << "#";
                    }
                    cout << endl;
                }

                int damage;

                if (mode == EASY)
                    damage = rand() % 3 + 1;   // 1–3 damage
                else
                    damage = rand() % 6 + 2;   // 2–7 damage

                health -= damage;
                score += 10;   // reward for fighting

                cout << "You took " << damage << " damage!\n";
                cout << "You earned 10 points!\n";
                break;
            }

            case 2: {     // Rest
                int heal = (mode == EASY ? 3 : 1);
                health += heal;
                cout << "You recovered " << heal << " health.\n";
                score += 2;   // small reward
                break;
            }

            case 3:      // Quit
                state = QUIT;
                break;

            default:
                cout << "Invalid choice!\n";
                continue;
        }

        if (health <= 0) {
            state = LOST;
            break;
        }

        round++;

        if (round > 5) {
            state = WON;
            break;
        }
    }

    cout << "\n+++++++++++++++++++++++\n";
    switch (state) {
        case WON:
            cout << "You survived the arena!!\n";
            cout << "Final Score: " << score << endl;
            break;
        case LOST:
            cout << "You were defeated by the arena!!\n";
            cout << "Final Score: " << score << endl;
            break;
        case QUIT:
            cout << "You fled the arena...\n";
            cout << "Final Score: " << score << endl;
            break;
        default:
            break;
    }

    return 0;
}
