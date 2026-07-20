#include <iostream>
using namespace std;

int main() {
string answer;
string PlayerName;
int score = 0;
char playAgain;
do{
cout<<"Enter your name:   ";
cin>>PlayerName;
cout<<"\nwelcome, " <<PlayerName<<"!"<<endl;
cout << "============================" << endl;
cout << "       C++ QUIZ GAME        " << endl;
cout << "============================" << endl;
cout << "Choose the correct option." << endl;
cout << endl;
cout << "What is the capital of India?" << endl;
cout << "A. Mumbai" << endl;
cout << "B. New Delhi" << endl;
cout << "C. Hyderabad" << endl;
cout << "D. Chennai" << endl;

cin >> answer;
if (answer == "B" || answer == "b") {
    cout << "Correct answer!" << endl;
    score++;
} else {
    cout << "Wrong answer!" << endl;
}
cout << "\nWhat is 2 + 2?" << endl;
cout << "A. 3" << endl;
cout << "B. 4" << endl;
cout << "C. 5" << endl;
cout << "D. 6" << endl;

cin >> answer;

if (answer == "B" || answer == "b") {
    cout << "Correct answer!" << endl;
    score++;
} else {
    cout << "Wrong answer!" << endl;
}
cout << "\nWhich language are we using to build this quiz game?" << endl;
cout << "A. Python" << endl;
cout << "B. Java" << endl;
cout << "C. C++" << endl;
cout << "D. HTML" << endl;

cin >> answer;

if (answer == "C" || answer == "c") {
    cout << "Correct answer!" << endl;
    score++;
} else {
    cout << "Wrong answer!" << endl;
}
cout << "\n"<< PlayerName <<" , Your final score is: " << score << "/3" << endl;
if (score == 3) {
    cout << "Excellent! Perfect score!" << endl;}
if (score == 2) {
    cout << "good job! keep practicing" << endl;
} else if (score == 1) {
    cout << "You can do better! Keep practicing!" << endl;
} else {
    cout << "Keep learning and try again!" << endl;
}
cout << "\nDo you want to play again? (Y/N): ";
cin >> playAgain;

} while (playAgain == 'Y' || playAgain == 'y');
    return 0;
}