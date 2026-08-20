#include <iostream>
using namespace std;

class QuizApp
{
protected:
    string question[5];
    string options[5][4];
    char correctAnswer[5];
    char userAnswer;
    int score;

public:
    void loadQuestions()
    {
        question[0] = "What is the capital of France?";
        options[0][0] = "A. Paris";
        options[0][1] = "B. London";
        options[0][2] = "C. Rome";
        options[0][3] = "D. Berlin";
        correctAnswer[0] = 'A';

        question[1] = "Which language is used for web styling?";
        options[1][0] = "A. Python";
        options[1][1] = "B. CSS";
        options[1][2] = "C. C++";
        options[1][3] = "D. Java";
        correctAnswer[1] = 'B';

        question[2] = "2 + 2 * 2 = ?";
        options[2][0] = "A. 8";
        options[2][1] = "B. 4";
        options[2][2] = "C. 6";
        options[2][3] = "D. 2";
        correctAnswer[2] = 'C';

        question[3] = "Which is not an OOP concept?";
        options[3][0] = "A. Inheritance";
        options[3][1] = "B. Compilation";
        options[3][2] = "C. Polymorphism";
        options[3][3] = "D. Encapsulation";
        correctAnswer[3] = 'B';

        question[4] = "Which header file is used for cout?";
        options[4][0] = "A. stdio.h";
        options[4][1] = "B. conio.h";
        options[4][2] = "C. iostream";
        options[4][3] = "D. math.h";
        correctAnswer[4] = 'C';
    }

    void startQuiz()
    {
        score = 0;

        for (int i = 0; i < 5; i++)
        {
            cout << "\nQ" << i + 1 << ". " << question[i] << endl;
            for (int j = 0; j < 4; j++)
                cout << options[i][j] << endl;

            cout << "Enter your answer (A/B/C/D): ";
            cin >> userAnswer;

            if (toupper(userAnswer) == correctAnswer[i])
            {
                cout << "Correct!" << endl;
                score++;
            }
            else
            {
                cout << "Wrong! Correct answer is " << correctAnswer[i] << endl;
            }
        }
    }

    void showResult()
    {
        cout << "\n----- Quiz Result -----" << endl;
        cout << "You scored " << score << " out of 5" << endl;
    }
};

int main()
{
    QuizApp quiz;
    quiz.loadQuestions();
    quiz.startQuiz();
    quiz.showResult();
    return 0;
}