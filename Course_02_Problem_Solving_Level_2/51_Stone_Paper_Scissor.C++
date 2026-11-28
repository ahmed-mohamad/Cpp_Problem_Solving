/* Write a Small Game Program for Stone-Paper-Scissor.
Requirements:
. Ask for how Many Rounds the game will be.
. Start each Round Player Vs Computer.
. Show the Results with each round.
. If Computer Wins the Round Ring a Bill, And Screen Red
. If Player Won the Round show Green Screen.
. After all rounds Show Game Over the Print Game Results, then Ask the User if s/he want to play again?. */

#include <iostream>

#include <cstdlib>

#include <ctime>

using namespace std;

enum enGameChoice { Stone = 1, Paper = 2, Scissor = 3 };

enum enWinner { Player1 = 1, Computer = 2, Draw = 3 };

struct stRoundInfo
{
    short RoundNumber = 0;
    enGameChoice Player1Choice;
    enGameChoice ComputerChoice;
    enWinner Winner;
    string WinnerName;
};

struct stGameResults
{
    short GameRounds = 0;
    short Player1WinTimes = 0;
    short ComputerWinTimes = 0;
    short DrawTimes = 0;
    enWinner GameWinner;
    string WinnerName = "";
};

int RandomNumber(int From, int To)
{
    int RandomNumber = rand() % (To - From + 1) + From;

    return RandomNumber;
}

enGameChoice ReadPlayer1Choice()
{
    short Choice = 1;

    do
    {
        cout << "\nYour Choice: [1]:Stone, [2]:Paper, [3]:Scissor? ";
        cin >> Choice;

    } while (Choice < 1 || Choice > 3);

    return (enGameChoice)Choice;
}

enGameChoice GetComputerChoice()
{
    return (enGameChoice)RandomNumber(1, 3);
}

enWinner WhoWonTheRound(stRoundInfo RoundInfo)
{
    if (RoundInfo.Player1Choice == RoundInfo.ComputerChoice)
    {
        return enWinner::Draw;
    }

    switch (RoundInfo.Player1Choice)
    {
    case enGameChoice::Stone:
        if (RoundInfo.ComputerChoice == enGameChoice::Paper)
        {
            return enWinner::Computer;
        }
        break;
    case enGameChoice::Paper:
        if (RoundInfo.ComputerChoice == enGameChoice::Scissor)
        {
            return enWinner::Computer;
        }
        break;
    case enGameChoice::Scissor:
        if (RoundInfo.ComputerChoice == enGameChoice::Stone)
        {
            return enWinner::Computer;
        }
        break;
    }

    return enWinner::Player1;
}

string WinnerName(enWinner Winner)
{
    string arrWinnerName[3] = { "Player1","Computer","No Winner" };

    return arrWinnerName[Winner - 1];
}

string ChoiceName(enGameChoice Choice)
{
    string arrChoiceName[3] = { "Stone" , "Paper" , "Scissors" };

    return arrChoiceName[Choice - 1];
}

void SetWinnerScreenColor(enWinner Winner)
{
    switch (Winner)
    {
    case enWinner::Player1:
        system("color 2F");
        break;
    case enWinner::Computer:
        system("color CF");
        cout << "\a";
        break;
    default:
        system("color 8F");
        break;
    }
}

void PrintRoundResults(stRoundInfo RoundInfo)
{
    cout << "\n-------------------Round [" << RoundInfo.RoundNumber << "]-----------------\n";
    cout << "\nPlayer1 Choice : " << ChoiceName(RoundInfo.Player1Choice) << "\n";
    cout << "\nComputer Choice: " << ChoiceName(RoundInfo.ComputerChoice) << "\n";
    cout << "\nRound Winner   : [" << RoundInfo.WinnerName << "]\n";
    cout << "\n---------------------------------------------\n";

    SetWinnerScreenColor(RoundInfo.Winner);
}

enWinner WhoWonTheGame(short Player1WinTimes, short ComputerWinTime)
{
    if (Player1WinTimes > ComputerWinTime)
        return enWinner::Player1;
    else if (Player1WinTimes < ComputerWinTime)
        return enWinner::Computer;
    else
        return enWinner::Draw;
}

stGameResults FillGameResults(int GameRounds, short Player1WinTimes, short ComputerWinTimes, short DrawTimes)
{
    stGameResults GameResults;

    GameResults.GameRounds = GameRounds;

    GameResults.Player1WinTimes = Player1WinTimes;

    GameResults.ComputerWinTimes = ComputerWinTimes;

    GameResults.DrawTimes = DrawTimes;

    GameResults.GameWinner = WhoWonTheGame(Player1WinTimes , ComputerWinTimes);

    GameResults.WinnerName = WinnerName(GameResults.GameWinner);

    return GameResults;
}

stGameResults PlayGame(short HowManyRounds)
{
    stRoundInfo RoundInfo;

    short Player1WinTimes = 0, ComputerWinTimes = 0, DrawTimes = 0;

    for (short GameRound = 1; GameRound <= HowManyRounds; GameRound++)
    {
        cout << "\nRound [" << GameRound << "] Begins:\n";

        RoundInfo.RoundNumber = GameRound;

        RoundInfo.Player1Choice = ReadPlayer1Choice();

        RoundInfo.ComputerChoice = GetComputerChoice();

        RoundInfo.Winner = WhoWonTheRound(RoundInfo);

        RoundInfo.WinnerName = WinnerName(RoundInfo.Winner);

        if (RoundInfo.Winner == enWinner::Player1)
            Player1WinTimes++;
        else if (RoundInfo.Winner == enWinner::Computer)
            ComputerWinTimes++;
        else
            DrawTimes++;

        PrintRoundResults(RoundInfo);
    }

    return FillGameResults(HowManyRounds ,Player1WinTimes , ComputerWinTimes , DrawTimes);
}

string Tabs(short NumberOfTabs)
{
    string tab = "";

    for (int i = 1; i < NumberOfTabs; i++)
    {
        tab += "\t";
        cout << "\t";
    }

    return tab;
}

void ShowGameOverScreen()
{
    cout << Tabs(2) << "========================================================\n";
    cout << Tabs(2) << "               +++ G a m e  O v e r +++\n";
    cout << Tabs(2) << "========================================================\n\n";
}

void ShowFinalGameResults(stGameResults GameResults)
{
    cout << Tabs(2) << "---------------------[ Game Results ]-------------------\n\n";
    cout << Tabs(2) << "Game Rounds       : " << GameResults.GameRounds << "\n\n";
    cout << Tabs(2) << "Player1 Won Times : " << GameResults.Player1WinTimes << "\n\n";
    cout << Tabs(2) << "Computer Won Times: " << GameResults.ComputerWinTimes << "\n\n";
    cout << Tabs(2) << "Draw Times        : " << GameResults.DrawTimes << "\n\n";
    cout << Tabs(2) << "Final Winner      : " << GameResults.WinnerName << "\n\n";
    cout << Tabs(2) << "--------------------------------------------------------\n";
}

short ReadHowManyRounds()
{
    short GameRounds = 1;

    do
    {
        cout << "How Many Rounds 1 to 10 ?\n";
        cin >> GameRounds;

    } while (GameRounds < 1 || GameRounds > 10);

    return GameRounds;
}

void ResetScreen()
{
    system("cls");
    system("color 0F");
}

void StartGame()
{
    char PlayAgain = 'Y';

    do
    {
        ResetScreen();

        stGameResults GameResults = PlayGame(ReadHowManyRounds());

        ShowGameOverScreen();

        ShowFinalGameResults(GameResults);

        cout << endl << Tabs(3) << "Do you Want to Play again? y/n ? ";
        cin >> PlayAgain;

    } while (PlayAgain == 'Y' || PlayAgain == 'y');

}

int main()
{
    srand((unsigned)time(NULL));

    StartGame();

    return 0;
}