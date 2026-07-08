#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "\n==========================================";
    cout << "\n      MYSTERY DUNGEON ADVENTURE GAME";
    cout << "\n==========================================\n";

    string name;
    int character, path, choice;
    int points = 20;

    // Character Name
    cout << "\nEnter your character name: ";
    cin >> name;

    // Character Selection
    cout << "\nChoose Your Character";
    cout << "\n1. Warrior";
    cout << "\n2. Mage";
    cout << "\n3. Archer";
    cout << "\nEnter Choice: ";
    cin >> character;

    switch(character)
    {
        case 1:
            cout << "\nWelcome Warrior " << name << "!\n";
            break;

        case 2:
            cout << "\nWelcome Mage " << name << "!\n";
            break;

        case 3:
            cout << "\nWelcome Archer " << name << "!\n";
            break;

        default:
            cout << "\nInvalid Choice!";
            return 0;
    }

    // Main Story
    cout << "\nChoose Your Adventure";
    cout << "\n1. Dark Cave";
    cout << "\n2. Enchanted Forest";
    cout << "\n3. Abandoned Castle";
    cout << "\nEnter Choice: ";
    cin >> path;

    switch(path)
    {

    //================== DARK CAVE ==================

    case 1:

        cout << "\nYou enter the Dark Cave.";

        if(character==1)
        {
            cout << "\nA giant rock blocks the tunnel.";
            cout << "\n1. Push the rock";
            cout << "\n2. Search for a tool";
            cout << "\nChoice: ";
            cin>>choice;

            if(choice==1)
            {
                cout<<"\nYou push with all your strength...";
                cout<<"\nThe rock does not move.";
                points+=10;
            }
            else
            {
                cout<<"\nYou found a hammer and broke the rocks!";
                cout<<"\nYou discovered a legendary sword!";
                points+=60;
            }
        }

        else if(character==2)
        {
            cout<<"\nA magical gate blocks your path.";
            cout<<"\n1. Cast a spell";
            cout<<"\n2. Go back";
            cout<<"\nChoice: ";
            cin>>choice;

            if(choice==1)
            {
                cout<<"\nThe spell opens the gate!";
                cout<<"\nYou found an ancient spell book!";
                points+=70;
            }
            else
            {
                cout<<"\nYou safely leave the cave.";
                points+=10;
            }
        }

        else
        {
            cout<<"\nA deep pit blocks your way.";
            cout<<"\n1. Jump";
            cout<<"\n2. Shoot a rope arrow";
            cout<<"\nChoice: ";
            cin>>choice;

            if(choice==2)
            {
                cout<<"\nExcellent shot!";
                cout<<"\nYou crossed safely and found hidden treasure.";
                points+=65;
            }
            else
            {
                cout<<"\nYou fall into the pit.";
                points+=5;
            }
        }

        break;

    //================== ENCHANTED FOREST ==================

    case 2:

        cout<<"\nYou enter the Enchanted Forest.";

        cout<<"\nA fairy appears.";

        cout<<"\n1. Help the fairy";
        cout<<"\n2. Ignore the fairy";
        cout<<"\nChoice: ";
        cin>>choice;

        if(choice==1)
        {
            cout<<"\nThe fairy rewards you with magical crystals.";
            points+=50;
        }
        else
        {
            cout<<"\nYou get lost in the forest.";
            points+=10;
        }

        break;

    //================== ABANDONED CASTLE ==================

    case 3:

        cout<<"\nYou enter the Abandoned Castle.";

        cout<<"\nA ghost blocks your way.";

        cout<<"\n1. Fight";
        cout<<"\n2. Run Away";
        cout<<"\nChoice: ";
        cin>>choice;

        if(choice==1)
        {
            cout<<"\nYou defeated the ghost!";
            cout<<"\nYou found the King's Crown.";
            points+=80;
        }
        else
        {
            cout<<"\nYou escaped safely.";
            points+=15;
        }

        break;

    default:
        cout<<"\nInvalid Path!";
        return 0;
    }

    // Final Score

    cout<<"\n\n================================";
    cout<<"\nAdventure Finished!";
    cout<<"\nPlayer : "<<name;

    switch(character)
    {
        case 1:
            cout<<"\nCharacter : Warrior";
            break;
        case 2:
            cout<<"\nCharacter : Mage";
            break;
        case 3:
            cout<<"\nCharacter : Archer";
            break;
    }

    cout<<"\nFinal Score : "<<points;

    if(points>=80)
        cout<<"\nRank : LEGENDARY HERO!";
    else if(points>=50)
        cout<<"\nRank : GREAT ADVENTURER!";
    else
        cout<<"\nRank : BEGINNER EXPLORER!";

    cout<<"\n================================\n";

    return 0;
}
