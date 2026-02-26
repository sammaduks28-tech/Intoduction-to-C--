#include <iostream>
#include <vector>
#include <random>
#include <ctime>

using namespace std;

int main()
{
    // Info for 2/19/26 assignment:
    // "undo last Treasure" is a quick recover
    // "Power Boost" is super recover
    // All other vector tests are in the post-game report 

    // initialize vectors and variables
    vector<int> player1Recovery;
    vector<int> damageto2;

    vector<int> player2Recovery;
    vector<int> damageto1;
    
    int player1Total = 0;
    int player1Damage = 0;
    int player1Heal = 0;  

    int player2Total = 0;  
    int player2Damage = 0;
    int player2Heal = 0;

    bool p1HasQuickRecover = true;
    bool p2HasQuickRecover = true;

    bool p1HasSuperRecover = true;
    bool p2HasSuperRecover = true;

    string winner;

    int rounds;

    // Begin the game and select settings
    cout << "Welcome to the Husky Dungeon!\nEnter the number of rounds you will fight for: " << endl;
    cin >> rounds;

    int input;

    int startHealth;
    cout << "The game will play for as many rounds as you select OR until one player loses all of their health." << endl;
    cout << "Enter Player health to start with: (rec. 5-15)" << endl;
    cin >> startHealth;
    
    player1Total = startHealth;
    player2Total = startHealth;

    int currentRound = 1;

    // seed game instance
    srand(time(NULL));

    int gameOutcome = 0;

    while (currentRound <= rounds)
    {
        cout << "\n\n\nRound " << currentRound << endl << endl;

        // displays player information
        cout << "Player 1 health: " << player1Total << endl;
        cout << "Player 2 health: " << player2Total << endl << endl;
        
        // give players fight options
        cout << "Player 1, Choose your action: (1 to fight, 2 to recover health)" << endl;
        cin >> input;
        while (input < 1 || input > 2)
            {
                cout << "Invalid input; retry entry: " << endl;
                cin >> input;
            }
        if (input == 1)
        {
            cout << "Do you want to go for a light attack(1) or heavy blow(2)? " << endl;
            cin >> input;
            while (input < 1 || input > 2)
            {
                cout << "Invalid input; retry entry: " << endl;
                cin >> input;
            }

            // the result is added to the damageto(opposing player) vector...
            if (input == 1)
            {    
                cout << "You go for a light attack." << endl;
                if (rand() % 2 == 0)
                {
                    cout << "It hits for 2 damage" << endl;
                    damageto2.push_back(2);
                }
                else
                {
                    cout << "It misses and does no damage" << endl;
                    damageto2.push_back(0);
                }
            }
            else if (input == 2)
            {
                cout << "You go for a heavy blow." << endl;
                if (rand() % 4 == 0)
                {
                    cout << "It hits for 4 damage" << endl;
                    damageto2.push_back(4);
                }
                else
                {
                    cout << "It misses and does no damage" << endl;
                    damageto2.push_back(0);
                }
                
            }
            
            // (re)counts the damage in player damage vector
            player2Damage = 0;
            for (int i = 0; i < damageto2.size(); ++i)
            {
                player2Damage += damageto2[i];
            }
            player2Total = startHealth - player2Damage + player2Heal;
           
            // checks if player 2's health is too low. If so, trigger game end.
            if (player2Total <= 0)
            {
                gameOutcome = 1;
                break;
            }  
            else
                cout << "Player 2 health is: " << player2Total<< endl;
        }
        else if (input == 2)
        {
            // decides how to add health to player's health
            cout << "Do you want to go for a:\nlight heal(1)\nlarge heal(2)" << endl;
            cout << "Quick Recover to heal the last hit(3)\nSuper heal up to half of your damage(4)" << endl;
            cout << "Note that Quick Recover and Super heal can only be done once per player"  << endl  << endl;
            cin >> input;
            while (input < 1 || input > 4)
            {
                cout << "Invalid input; retry entry: " << endl;
                cin >> input;
            }
            if (input == 1)
            {    
                cout << "You go for a light heal." << endl;
                if (rand() % 2 == 0)
                {
                    cout << "You heal for 2 damage" << endl;
                    player1Recovery.push_back(2);
                }
                else
                {
                    cout << "It fails and heals no damage" << endl;
                    player1Recovery.push_back(0);
                }
            }
            else if (input == 2)
            {
                cout << "You go for a large heal." << endl;
                if (rand() % 5 == 0)
                {
                    cout << "You heal for 5 damage" << endl;
                    player1Recovery.push_back(5);
                }
                else
                {
                    cout << "It fails and heals no damage" << endl;
                    player1Recovery.push_back(0);
                }
                
            }
            else if (input == 3)
            {
                // POP_BACK() / BACK() EQUIVALENT
                if (p1HasQuickRecover && (damageto1.back() != 0))
                {
                    cout << "You hastiliy heal " << damageto1.back() << " damage";
                    damageto1.pop_back();
                    p1HasQuickRecover = false;
                }   
                else if (p1HasQuickRecover && (damageto1.back() == 0))
                {
                    cout << "You attempt to quick heal but your last hit was too long ago." << endl;
                    cout << "Your Quick Recover has not been consumed." << endl;
                }
                else
                {
                    cout << "You attempt to quick heal but you don't have the ability to execute that move." << endl;
                }

            }
            else if (input == 4)
            {
                // POWER BOOST EQUIVALENT
                if (p1HasSuperRecover && player1Damage > 0)
                {
                    int oldDamage = player1Damage;
                    int newDamage = 0;

                    for (int i = 0; i < damageto1.size(); i++)
                    {
                        damageto1[i] = damageto1[i] / 2;
                        newDamage += damageto1[i];
                    }
                    cout << "You healed for " << oldDamage - newDamage << " damage." << endl;

                    p1HasSuperRecover = false;
                }
                else if (p1HasSuperRecover && player1Damage <= 0)
                {
                    cout << "You don't have damage to heal thus the move fails." << endl;
                    cout << "Your Super Heal has not been consumed." << endl;
                }
                else
                {
                    cout << "The move fails because it has already been used." << endl;
                }
            }

            player1Heal = 0;
            for (int i = 0; i < player1Recovery.size(); ++i)
            {
                player1Heal += player1Recovery[i];
            }
            player1Damage = 0;
            for (int i = 0; i < damageto1.size(); ++i)
            {
                player1Damage += damageto1[i];
            }
            player1Total = startHealth - player1Damage + player1Heal;
            cout << "Player 1 health is: " << player1Total << endl;
        }

        cout << "\nPlayer 1 health: " << player1Total << endl;
        cout << "Player 2 health: " << player2Total << endl << endl;

        // give players fight options
        cout << "Player 2, Choose your action: (1 to fight, 2 to recover health)" << endl;
        cin >> input;
        while (input < 1 || input > 2)
            {
                cout << "Invalid input; retry entry: " << endl;
                cin >> input;
            }
        if (input == 1)
        {
            cout << "Do you want to go for a light attack(1) or heavy blow(2)? " << endl;
            cin >> input;
            while (input < 1 || input > 2)
            {
                cout << "Invalid input; retry entry: " << endl;
                cin >> input;
            }

            // the result is added to the damageto(opposing player) vector...
            if (input == 1)
            {    
                cout << "You go for a light attack." << endl;
                if (rand() % 2 == 0)
                {
                    cout << "It hits for 2 damage" << endl;
                    damageto1.push_back(2);
                }
                else
                {
                    cout << "It misses and does no damage" << endl;
                    damageto1.push_back(0);
                }
            }
            else if (input == 2)
            {
                cout << "You go for a heavy blow." << endl;
                if (rand() % 4 == 0)
                {
                    cout << "It hits for 4 damage" << endl;
                    damageto1.push_back(4);
                }
                else
                {
                    cout << "It misses and does no damage" << endl;
                    damageto1.push_back(0);
                }
                
            }
            
            // (re)counts the damage in player damage vector
            player1Damage = 0;
            for (int i = 0; i < damageto1.size(); ++i)
            {
                player1Damage += damageto1[i];
            }
            player1Total = startHealth - player1Damage + player1Heal;
           
            // checks if player 2's health is too low. If so, trigger game end.
            if (player1Total <= 0)
            {
                gameOutcome = 2;
                break;
            }  
            else
                cout << "Player 1 health is: " << player1Total<< endl;
        }
        else if (input == 2)
        {
            // decides how to add health to player's health
            cout << "Do you want to go for a:\nlight heal(1)\nlarge heal(2)" << endl;
            cout << "Quick Recover to heal the last hit(3)\nSuper heal up to half of your damage(4)" << endl;
            cout << "Note that Quick Recover and Super heal can only be done once per player" << endl  << endl;

            cin >> input;
            while (input < 1 || input > 4)
            {
                cout << "Invalid input; retry entry: " << endl;
                cin >> input;
            }
            if (input == 1)
            {    
                cout << "You go for a light heal." << endl;
                if (rand() % 2 == 0)
                {
                    cout << "You heal for 2 damage" << endl;
                    player2Recovery.push_back(2);
                }
                else
                {
                    cout << "It fails and heals no damage" << endl;
                    player2Recovery.push_back(0);
                }
            }
            else if (input == 2)
            {
                cout << "You go for a large heal." << endl;
                if (rand() % 5 == 0)
                {
                    cout << "You heal for 5 damage" << endl;
                    player2Recovery.push_back(5);
                }
                else
                {
                    cout << "It fails and heals no damage" << endl;
                    player2Recovery.push_back(0);
                }
                
            }
            else if (input == 3)
            {
                // POP_BACK() / BACK() EQUIVALENT
                if (p2HasQuickRecover && (damageto2.back() != 0))
                {
                    cout << "You hastiliy heal " << damageto2.back() << " damage";
                    damageto2.pop_back();
                    p2HasQuickRecover = false;
                }   
                else if (p2HasQuickRecover && (damageto2.back() == 0))
                {
                    cout << "You attempt to quick heal but your last hit was too long ago." << endl;
                    cout << "Your Quick Recover has not been consumed." << endl;
                }
                else
                {
                    cout << "You attempt to quick heal but you don't have the ability to execute that move." << endl;
                }

            }
            else if (input == 4)
            {
                // POWER BOOST EQUIVALENT
                if (p2HasSuperRecover && player2Damage > 0)
                {
                    int oldDamage = player2Damage;
                    int newDamage = 0;

                    for (int i = 0; i < damageto2.size(); i++)
                    {
                        damageto2[i] = damageto2[i] / 2;
                        newDamage += damageto2[i];
                    }
                    cout << "You healed for " << oldDamage - newDamage << " damage." << endl;

                    p2HasSuperRecover = false;
                }
                else if (p2HasSuperRecover && player2Damage <= 0)
                {
                    cout << "You don't have damage to heal thus the move fails." << endl;
                    cout << "Your Super Heal has not been consumed." << endl;
                }
                else
                {
                    cout << "The move fails because it has already been used." << endl;
                }
            }
            
            player2Heal = 0;
            for (int i = 0; i < player2Recovery.size(); ++i)
            {
                player2Heal += player2Recovery[i];
            }

            
            player2Damage = 0;
            for (int i = 0; i < damageto2.size(); ++i)
            {
                player2Damage += damageto2[i];
            }

            player2Total = startHealth - player2Damage + player2Heal;
            cout << "Player 2 health is: " << player2Total << endl;
        }
        
        currentRound++;        
    };
    
    cout << endl;

    switch (gameOutcome)
    {
        case 1:
            cout << "Player 1 defeated Player 2 with " << player1Total << " health remaining.\nPlayer 1 Wins!";
            winner = "Player 1";
            break;

        case 2:
            cout << "Player 2 defeated Player 1 with " << player2Total << " health remaining.\nPlayer 2  Wins!";
            winner = "Player 2";
            break;
        default:
            if (player1Total > player2Total)
            {
                cout << "Player 1 wins the game. They had the most health(" << player1Total;
                cout << ") remaining over Player 2's " << player2Total << " health.";
                winner = "Player 1";
            }
            else if (player2Total > player1Total)
            {
                cout << "Player 2 wins the game. They had the most health(" << player2Total;
                cout << ") remaining over Player 1's " << player1Total << " health.";     
                winner = "Player 2";       
            }
    }

    cout << "\n\nEnter '1' to view game summary. Anything else to end the game";
    cin >> input;
    if( input == 1)
    {
        cout << "Rounds: " << currentRound << endl;
        cout << "Starting Health: " << startHealth << endl;
        cout << "Player 1 total damage taken: " << player1Damage << endl;

        cout << "Player 1 damage report: "; 
        for (int i = 0; i < damageto1.size(); ++i)
        {
            cout << damageto1[i] << " ";
        }
        cout << endl;

        for(int i = 0; i < (damageto1.size() - 1)/2; ++i)
        {
            int temp = damageto1[i];
            damageto1[i] = damageto1[(damageto1.size() -1 - i)];
            damageto1[(damageto1.size() - i - 1 )] = temp;
        }

        cout << "Damage to P1 vector reversed: ";
        for (int i = 0; i < damageto1.size(); ++i)
        {
            cout << damageto1[i] << " ";
        }
        cout << endl;

        
        cout << "Player 1 total health healed: " << player1Heal << endl; 
        cout << "Player 1 Healing report: ";
        for (int i = 0; i < player1Recovery.size(); ++i)
        {
            cout << player1Recovery[i] << " ";
        }
        cout << endl;
        
        for (int i = 0; i < (player1Recovery.size() - 1)/2; ++i)
        {
            int temp = player1Recovery[i];
            player1Recovery[i] = player1Recovery[(player1Recovery.size() -1 - i)];
            player1Recovery[(player1Recovery.size() - i - 1 )] = temp;
        }

        cout << "player1Recovery vector reversed: ";
        for (int i = 0; i < player1Recovery.size(); ++i)
        {
            cout << player1Recovery[i] << " ";
        }
        cout << endl;

        cout << "Player 2 total damage taken: " << player2Damage << endl;

        cout << "Player 2 damage report: "; 
        for (int i = 0; i < damageto2.size(); ++i)
        {
            cout << damageto2[i] << " ";
        }
        cout << endl;

        
        for (int i = 0; i < (damageto2.size() - 1)/2; ++i)
        {
            int temp = damageto2[i];
            damageto2[i] = damageto2[(damageto2.size() -1 - i)];
            damageto2[(damageto2.size() - i - 1 )] = temp;
        }

        cout << "Damage to P2 vector reversed: ";
        for (int i = 0; i < damageto2.size(); ++i)
        {
            cout << damageto2[i] << " ";
        }
        cout << endl;

        cout << "Player 2 total health healed: " << player2Heal << endl; 
        cout << "Player 2 Healing report: ";
        for (int i = 0; i < player2Recovery.size(); ++i)
        {
            cout << player2Recovery[i] << " ";
        }
        cout << endl;

        for (int i = 0; i < (player2Recovery.size() - 1)/2; ++i)
        {
            int temp = player2Recovery[i];
            player2Recovery[i] = player2Recovery[(player2Recovery.size() -1 - i)];
            player2Recovery[(player2Recovery.size() - i - 1 )] = temp;
        }

        cout << "P2 Recovery vector reversed: ";
        for (int i = 0; i < player2Recovery.size(); ++i)
        {
            cout << player2Recovery[i] << " ";
        }
        cout << endl;


        cout << "Winner: " << winner;

        cout << "\n\nGame ending... Goodbye!" << endl;

        bool f_isEqual = true;

        for (int i = 0; i < damageto1.size(); ++i)
        {
            if (damageto1[i] != damageto2[i])
                f_isEqual = false;
        }
        if (f_isEqual)
            cout << "Damage sequence for both players is the same." << endl;
        else
            cout << "Damage sequence for both players is NOT the same." << endl;

        f_isEqual = true;

        for (int i = 0; i < player1Recovery.size(); ++i)
        {
            if (player1Recovery[i] != player2Recovery[i])
                f_isEqual = false;
        }
        if (f_isEqual)
            cout << "Recovery sequence for both players is the same." << endl;
        else
            cout << "Recovery sequence for both players is NOT the same." << endl;
    }
    else
    {
        cout << "Game ending... Goodbye!" << endl;
    }


}