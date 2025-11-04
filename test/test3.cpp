#include <iostream>
#include <cstdlib>
#include <string>
#include "lib/player.h"
#include "lib/bot.h"

struct player player_1;
struct bot bot_1;

std::string randomChoiceRPS()
{
    srand(time(0));

    int randNum = rand() % 3 + 1;
    switch (randNum) 
    {
        case 1:
            bot_1.choiceRPS_bot = "Rock";
            break;
        case 2:
            bot_1.choiceRPS_bot = "Paper";
            break;
        case 3:
            bot_1.choiceRPS_bot = "Scissors";
            break;
    }
    return bot_1.choiceRPS_bot;
}

std::string selectorChoice(std::string &choicePlayer, std::string &botChoice)
{
    if (choicePlayer == botChoice) return "Draw";

    bool playerWins =
        (choicePlayer == "Rock"     && botChoice == "Scissors") ||
        (choicePlayer == "Paper"    && botChoice == "Rock")     ||
        (choicePlayer == "Scissors" && botChoice == "Paper");

    return playerWins ? "Player 1 win" : "Player 1 lose";
}

using namespace std;

int main() 
{
    string randChoice = randomChoiceRPS();

    cout << "Enter your name : ";
    cin >> player_1.name_player;

    cout << "Choose your choice (Rock/Paper/Scissors) : ";
    cin >> player_1.choiceRPS_player;

    string result = selectorChoice(player_1.choiceRPS_player, randChoice);
    
    cout << "Bot Choice : " << bot_1.choiceRPS_bot << endl;
    cout << "Result : " << result;

    return 0;
}
