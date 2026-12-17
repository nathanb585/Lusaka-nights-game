#include <iostream>
using namespace std;

int main() {
    int choice;
    int money = 50;

    cout << "=============================" << endl;
    cout << "      LUSAKA NIGHTS GAME     " << endl;
    cout << "=============================" << endl;
    cout << "You are Gift in Kamwala, Lusaka." << endl;
    cout << "It's 11pm. You have K" << money << " and your MiFi is at 2%." << endl;
    cout << "You need to get home to Chilenje." << endl;
    cout << endl;

    cout << "A bus is leaving! Conductor shouts: Chilenje! Last bus!" << endl;
    cout << "A stranger says: Boss, I take you home fast, K40 only." << endl;
    cout << endl;
    cout << "What do you do?" << endl;
    cout << "1. Jump on the packed bus (K20)" << endl;
    cout << "2. Go with the stranger (K40)" << endl;
    cout << "3. Walk home and save money" << endl;
    cout << "Enter 1, 2 or 3: ";
    cin >> choice;

    if (choice == 1) {
        cout << endl << "You jump on the bus. It's packed but safe." << endl;
        cout << "You pay K20. You reach home at 12am. YOU WIN!" << endl;
        cout << "Money left: K" << money - 20 << endl;
    }
    else if (choice == 2) {
        cout << endl << "The stranger drives fast..." << endl;
        cout << "He drops you 2 streets away and takes your K40." << endl;
        cout << "You run home. You survive! But you lost money." << endl;
        cout << "Money left: K" << money - 40 << endl;
    }
    else if (choice == 3) {
        cout << endl << "You walk in the dark..." << endl;
        cout << "Dogs chase you in Kamwala! You run all the way home." << endl;
        cout << "You save all your money. YOU WIN! Money: K" << money << endl;
    }
    else {
        cout << endl << "Invalid choice! You missed the bus. GAME OVER." << endl;
    }

    cout << endl << "Thanks for playing!" << endl;
    return 0;
}
