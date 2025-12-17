#include <iostream>
#include <cstdlib>
#include <ctime>
#include <map>
#include <string>

using namespace std;

struct Difficulty{
    int maxNumber;
    int rewardMultiplier;
};

class CasinoGame{
    private:
        int balance;
        map<int, Difficulty> difficulties;
    public:
        CasinoGame(int initialBalance): balance(initialBalance){
            difficulties[1] = {10, 2};
            difficulties[2] = {50, 5};
            difficulties[3] = {100, 10};
        }

    void menu(){
        cout << " \n ----- Casino -----\n";
        cout << "Your balance is: £" << balance << "\n";
        cout << "1. Play - Difficulty easy\n";
        cout << "2. Play - Difficulty medium\n";
        cout << "3. Play - Difficulty hard\n";
        cout << "4. Quit\n";
    }
    void play(){
        int choice; 
        srand(time(0));
        while (balance > 0){
            menu();
            cin >> choice;
            if (choice == 4){
                cout << "Thanks for playing! Your final balance is: £" << balance << "\n";
                break;
            }
            if (difficulties.find(choice) == difficulties.end()){
                cout << "Invalid choice!\n";
                continue;
            }
            int bet;
            cout << "Enter your bet amount: £";
            cin >> bet;
            if (bet > balance || bet <= 0){
                cout << "Invalid bet amount!\n";
                continue;
            }

            int guess;
            int secret = rand() % difficulties[choice].maxNumber + 1;
            cout << "Guess a number between 1 and " << difficulties[choice].maxNumber << ": ";
            cin >> guess;

            if (guess == secret) {
                int winnings = bet * difficulties[choice].rewardMultiplier;
                balance += winnings;
                cout << "Congratulations! You guessed correctly and won £" << winnings << "!\n";
            } else {
                balance -= bet;
                cout << "Sorry, the correct number was " << secret << ". You lost £" << bet << ".\n";
            }

            if (balance <= 0) {
                cout << "You have run out of money! Game over.\n";
                break;
            }
        }
    }
};

int main(){
    CasinoGame game(100);
    game.play();
    return 0;
}