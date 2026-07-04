#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Question {
public:
    string question;
    string optionA, optionB, optionC, optionD;
    char answer;

    Question(string q, string a, string b, string c, string d, char ans) {
        question = q;
        optionA = a;
        optionB = b;
        optionC = c;
        optionD = d;
        answer = ans;
    }

    bool askQuestion() {
        char userAnswer;

        cout << "\n---------------------------------\n";
        cout << question << endl;
        cout << "A. " << optionA << endl;
        cout << "B. " << optionB << endl;
        cout << "C. " << optionC << endl;
        cout << "D. " << optionD << endl;
        cout << "Enter your answer (A/B/C/D): ";
        cin >> userAnswer;

        userAnswer = toupper(userAnswer);

        if (userAnswer == answer) {
            cout << "Correct!\n";
            return true;
        } else {
            cout << "Wrong! Correct Answer: " << answer << endl;
            return false;
        }
    }
};

int main() {

    vector<Question> quiz;

    quiz.push_back(Question(
        "1. Which language is mainly used for system programming?",
        "Python", "Java", "C++", "HTML", 'C'));

    quiz.push_back(Question(
        "2. Who developed C++?",
        "James Gosling", "Bjarne Stroustrup", "Dennis Ritchie", "Guido van Rossum", 'B'));

    quiz.push_back(Question(
        "3. Which symbol is used for single-line comments in C++?",
        "/* */", "//", "#", "<!-- -->", 'B'));

    quiz.push_back(Question(
        "4. Which loop executes at least once?",
        "for", "while", "do-while", "None", 'C'));

    quiz.push_back(Question(
        "5. Which header file is used for input/output?",
        "math.h", "iostream", "string", "fstream", 'B'));

    int score = 0;

    cout << "=========================================\n";
    cout << "        QUIZ APPLICATION (C++)\n";
    cout << "=========================================\n";

    for (int i = 0; i < quiz.size(); i++) {
        if (quiz[i].askQuestion()) {
            score++;
        }
    }

    cout << "\n=========================================\n";
    cout << "Quiz Finished!\n";
    cout << "Your Score: " << score << " / " << quiz.size() << endl;

    double percentage = (double)score / quiz.size() * 100;

    cout << "Percentage: " << percentage << "%" << endl;

    if (percentage >= 80)
        cout << "Grade: A\nExcellent!\n";
    else if (percentage >= 60)
        cout << "Grade: B\nGood Job!\n";
    else if (percentage >= 40)
        cout << "Grade: C\nKeep Practicing!\n";
    else
        cout << "Grade: F\nBetter Luck Next Time!\n";

    cout << "=========================================\n";

    return 0;
}
