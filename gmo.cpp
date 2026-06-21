#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char answer;

    cout << " QUIZ GAME \n";

    // Question 1
    cout << "\n1. What is the capital of India?\n";
    cout << "A. Mumbai\nB. Delhi\nC. Kolkata\nD. Chennai\n";
    cout << "Your answer: ";
    cin >> answer;

    if(answer == 'B' || answer == 'b') {
        cout << "Correct!\n";
        score++;
    } else {
        cout << "Wrong! Correct answer is B\n";
    }

    // Question 2
    cout << "\n2. Which language is used for C++?\n";
    cout << "A. Programming\nB. Cooking\nC. Dancing\nD. Drawing\n";
    cout << "Your answer: ";
    cin >> answer;

    if(answer == 'A' || answer == 'a') {
        cout << "Correct!\n";
        score++;
    } else {
        cout << "Wrong Correct answer is A\n";
    }

    // Question 3
    cout << "\n3. 2 + 2 = ?\n";
    cout << "A. 3\nB. 4\nC. 5\nD. 6\n";
    cout << "Your answer: ";
    cin >> answer;

    if(answer == 'B' || answer == 'b') {
        cout << "Correct!\n";
        score++;
    } else {
        cout << "Wrong! Correct answer is B\n";
    }

    // Final Score
    cout << "\nRESULT \n";
    cout << "Your Score: " << score << "/3\n";

    if(score == 3)
        cout << "Excellent!\n";
    else if(score == 2)
        cout << "Good Job!\n";
    else
        cout << "Try Again!\n";

    return 0;
}
