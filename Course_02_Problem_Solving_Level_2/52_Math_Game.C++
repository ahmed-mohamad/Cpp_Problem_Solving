/* Write a Program for Math Game.

Requirements:

. Ask for how Many Questions will be.
. Ask for Question Level.
. Ask for Operation Type.
. Solve each Question by the user.
. Compare if it's Correct Result or not.
. if not correct show the correct result to the user.
. Show the Results with each Question.
. If He Fail in Quiz Ring a Bill, And Show Screen Red
. If He Pass in Quiz show Green Screen.
. After Finish Quiz Print Final Quiz Results, then Ask the User if s/he want to play again?. */

#include <iostream>

#include <cstdlib>

#include <ctime>

using namespace std;

enum enQuestionLevel { EasyLevel = 1, MedLevel = 2, HardLevel = 3, Mix = 4 };

enum enOperationType { Add = 1, Sub = 2, Mul = 3, Div = 4, MixOp = 5 };

struct stQuestion
{
    int Number1 = 0;
    int Number2 = 0;
    enOperationType OperationType;
    enQuestionLevel QuestionLevel;
    int CorrectAnswer = 0;
    int PlayerAnswer = 0;
    bool AnswerResult = false;
};

struct stQuiz
{
    stQuestion QuestionList[100];
    short NumberOfQuestions;
    enQuestionLevel QuestionsLevel;
    enOperationType OpType;
    short NumberOfWrongAnswers = 0;
    short NumberOfRightAnswers = 0;
    bool IsPass = false;
};

int RandomNumber(int From, int To)
{
    int RandomNumber = rand() % (To - From + 1) + From;

    return RandomNumber;
}

short ReadHowManyQuestions()
{
    short HowManyQuestions;

    do
    {
        cout << "How Many Questions do you want to answer ? ";
        cin >> HowManyQuestions;

    } while (HowManyQuestions < 1 || HowManyQuestions > 50);

    return HowManyQuestions;
}

enQuestionLevel ReadQuestionsLevel()
{
    short QuestionLevel = 0;

    do
    {
        cout << "\nEnter Question Level [1]:Easy, [2]:Med, [3]:Hard, [4]:Mix ? ";
        cin >> QuestionLevel;

    } while (QuestionLevel < 1 || QuestionLevel > 4);

    return (enQuestionLevel)QuestionLevel;
}

enOperationType ReadOperationType()
{
    short OpType = 0;

    do
    {
        cout << "\nEnter OpType [1]:Add, [2]:Sub, [3]:Mul, [4]:Div, [5]:Mix ? ";
        cin >> OpType;

    } while (OpType < 1 || OpType > 5);

    return (enOperationType)OpType;
}

enOperationType GetRandomOperationType()
{
    return (enOperationType)RandomNumber(1, 4);
}

int SimpleCalculator(int Number1, int Number2, enOperationType OpType)
{
    switch (OpType)
    {
    case enOperationType::Add:
        return Number1 + Number2;
    case enOperationType::Sub:
        return Number1 - Number2;
    case enOperationType::Mul:
        return Number1 * Number2;
    case enOperationType::Div:
        return Number1 / Number2;
    default:
        return Number1 + Number2;
    }
}

stQuestion GenerateQuestion(enQuestionLevel QuestionLevel, enOperationType OpType)
{
    stQuestion Question;

    if (QuestionLevel == enQuestionLevel::Mix)
    {
        QuestionLevel = (enQuestionLevel)RandomNumber(1, 3);
    }

    if (OpType == enOperationType::MixOp)
    {
        OpType = GetRandomOperationType();
    }

    Question.OperationType = OpType;

    switch (QuestionLevel)
    {
    case enQuestionLevel::EasyLevel:
        Question.Number1 = RandomNumber(1, 10);
        Question.Number2 = RandomNumber(1, 10);

        Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OperationType);
        Question.QuestionLevel = QuestionLevel;
        return Question;

    case enQuestionLevel::MedLevel:
        Question.Number1 = RandomNumber(10, 50);
        Question.Number2 = RandomNumber(10, 50);

        Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OperationType);
        Question.QuestionLevel = QuestionLevel;
        return Question;

    case enQuestionLevel::HardLevel:
        Question.Number1 = RandomNumber(50, 100);
        Question.Number2 = RandomNumber(50, 100);

        Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OperationType);
        Question.QuestionLevel = QuestionLevel;
        return Question;
    }

    return Question;
}

void GenerateQuizQuestions(stQuiz& Quiz)
{
    for (short Question = 0; Question < Quiz.NumberOfQuestions; Question++)
    {
        Quiz.QuestionList[Question] = GenerateQuestion(Quiz.QuestionsLevel, Quiz.OpType);
    }
}

string GetOpTypeSymbol(enOperationType OpType)
{
    switch (OpType)
    {
    case enOperationType::Add:
        return "+";
    case enOperationType::Sub:
        return "-";
    case enOperationType::Mul:
        return "x";
    case enOperationType::Div:
        return "/";
    default:
        return "Mixed";
    }
}

void PrintTheQuestion(stQuiz& Quiz, short QuestionNumber)
{
    cout << "\nQuestion [" << QuestionNumber + 1 << "/" << Quiz.NumberOfQuestions << "]\n\n";

    cout << Quiz.QuestionList[QuestionNumber].Number1 << "\n";

    cout << Quiz.QuestionList[QuestionNumber].Number2 << " ";

    cout << GetOpTypeSymbol(Quiz.QuestionList[QuestionNumber].OperationType);

    cout << "\n-----------\n";
}

int ReadQuestionAnswer()
{
    int Answer = 0;

    cin >> Answer;

    return Answer;
}

void SetScreenColor(bool Right)
{
    if (Right)
        system("color 2F");
    else
    {
        system("color CF");
        cout << "\a";
    }
}

void CorrectTheQuestionAnswer(stQuiz& Quiz, short QuestionNumber)
{
    if (Quiz.QuestionList[QuestionNumber].PlayerAnswer == Quiz.QuestionList[QuestionNumber].CorrectAnswer)
    {
        Quiz.QuestionList[QuestionNumber].AnswerResult = true;

        Quiz.NumberOfRightAnswers++;

        cout << "\nBravo Right Answer :-)\n";

    }
    else
    {
        Quiz.QuestionList[QuestionNumber].AnswerResult = false;

        Quiz.NumberOfWrongAnswers++;

        cout << "\nWrong Answer :-(\n";

        cout << "\nThe Right Answer is : ";

        cout << Quiz.QuestionList[QuestionNumber].CorrectAnswer;

        cout << "\n";

    }

    SetScreenColor(Quiz.QuestionList[QuestionNumber].AnswerResult);
}

void AskAndCorrectQuestionListAnswers(stQuiz& Quiz)
{
    for (short QuestionNumber = 0; QuestionNumber < Quiz.NumberOfQuestions; QuestionNumber++)
    {
        PrintTheQuestion(Quiz,QuestionNumber);

        Quiz.QuestionList[QuestionNumber].PlayerAnswer = ReadQuestionAnswer();

        CorrectTheQuestionAnswer(Quiz,QuestionNumber);
    }

    Quiz.IsPass = (Quiz.NumberOfRightAnswers >= Quiz.NumberOfWrongAnswers);
}

string GetQuestionLevelText(enQuestionLevel QuestionLevel)
{
    string arrQuestionLevelText[4] = { "Easy","Medium","Hard","Mixed" };

    return arrQuestionLevelText[QuestionLevel - 1];
}

string GetFinalResultsText(bool Pass)
{
    if (Pass)
        return "Pass :-)";
    else
        return "Fail :-(";

}

void PrintQuizResults(stQuiz Quiz)
{
    cout << "\n\n------------------------------------\n\n";
    cout << "  Final Result is " << GetFinalResultsText(Quiz.IsPass);
    cout << "\n\n------------------------------------\n\n";

    cout << "Number of Questions: " << Quiz.NumberOfQuestions << endl;

    cout << "Questions Level    : " << GetQuestionLevelText(Quiz.QuestionsLevel) << endl;

    cout << "OpType             : " << GetOpTypeSymbol(Quiz.OpType) << endl;

    cout << "Number of Right Answers: " << Quiz.NumberOfRightAnswers << endl;

    cout << "Number of Wrong Answers: " << Quiz.NumberOfWrongAnswers << endl;

    cout << "\n------------------------------------\n\n";
}

void PlayWithMath()
{
    stQuiz Quiz;

    Quiz.NumberOfQuestions = ReadHowManyQuestions();

    Quiz.QuestionsLevel = ReadQuestionsLevel();

    Quiz.OpType = ReadOperationType();

    GenerateQuizQuestions(Quiz);

    AskAndCorrectQuestionListAnswers(Quiz);

    PrintQuizResults(Quiz);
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

        PlayWithMath();

        cout << "Do you want to play again? y/n ? ";
        cin >> PlayAgain;

    } while (PlayAgain == 'Y' || PlayAgain == 'y');

}

int main()
{
    srand((unsigned)time(NULL));

    StartGame();

    return 0;
}