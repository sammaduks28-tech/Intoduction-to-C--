/*Arrays....*/

#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){

    int scores[4] = {5, 6, 7, 8};                // Static....
    cout <<"First score: "<<scores[0]<<endl;
    cout <<"Last score: "<<scores[3]<<endl;

    // Vectors...

    vector<int> treasure;
    treasure.push_back(50);
    treasure.push_back(52);
    treasure.push_back(54);                      // treasure: {50, 52, 54}
    treasure.push_back(100);
    treasure.push_back(78);
    treasure.push_back(70); 

    cout<<"First treasure: "<<treasure[0]<<endl;
    cout<<"Total items: "<<treasure.size()<<endl;

    int total = 0;
    //Iterations...

    for(int i = 0; i < treasure.size(); i++){
        cout<<"Treasure "<< i+1 <<": "<<treasure[i]<<endl;
        total += treasure[i];
        cout<<"Running total: "<<total<<endl;

    }

    int choice;

    vector<string> names;
    names.push_back("Steve");
    names.push_back("Gold");
    names.push_back("Silver");
    names.push_back("Huskies");
    names.push_back("Bronze");
    names.push_back("Dog");

    cout<<"Enter what you would like to do: \n";
    cout<<"1. Add treasure, \n2. View Treasure \n3. Total Value \n0. Quit \nChoice; ";
    cin >> choice;

    switch(choice){
        case 1:
            int value;
            cout<<"Enter treasure value: ";
            cin >> value;
            treasure.push_back(value);
            break;

        case 2:
            for(int i = 0; i < treasure.size(); i++){
             cout<<"Treasure name for Treasure "<<i+1<<" is "<<names[i]<<endl;
             cout<<"Treasure "<< i+1 <<": "<<treasure[i]<<endl;

            }
         break;

        case 3:
            total = 0;
             for(int i = 0; i < treasure.size(); i++){
                 total += treasure[i];
             }
             cout<<"Total treasure: "<<total;
         break;

        case 0:
            cout <<"You quit...";
         break;



    }


return 0;    
}