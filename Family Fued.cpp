#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <cctype>
using namespace std;
const int QUESTION_COUNT = 50;
const int ANSWER_COUNT = 5;
// Structure for questions
struct Question
{
string question;
string answers[5];
int points[5];
};
// Structure for teams
struct Team
{
string name;
int score;
};
// 50 Family Feud questions
Question questions[QUESTION_COUNT] =
{
{"Morning?",
{"Brush", "Shower", "Phone", "Eat", "Dress"},
{30, 25, 20, 15, 10}},
{"Beach?",
{"Sand", "Water", "Shells", "Umbrella", "Fish"},
{35, 25, 20, 10, 10}},
{"Pizza?",
{"Pepperoni", "Cheese", "Mushrooms", "Sausage", "Olives"},
{40, 25, 15, 10, 10}},
{"Bedtime?",
{"Brush", "Television", "Read", "Pray", "Phone"},
{30, 25, 15, 15, 15}},
{"Pet?",
{"Dog", "Cat", "Fish", "Bird", "Hamster"},
{40, 30, 15, 10, 5}},
{"School?",
{"Backpack", "Pencil", "Notebook", "Lunch", "Computer"},
{30, 25, 20, 15, 10}},
{"Restaurant?",
{"McDonalds", "Chick-fil-A", "Taco", "Wendys", "Burger"},
{30, 25, 20, 15, 10}},
{"Lost?",
{"Keys", "Phone", "Wallet", "Shoes", "Glasses"},
{35, 30, 15, 10, 10}},
{"Refrigerator?",
{"Milk", "Eggs", "Cheese", "Water", "Fruit"},
{30, 25, 20, 15, 10}},
{"Vacation?",
{"Swim", "Travel", "Sleep", "Shop", "Photograph"},
{30, 25, 20, 15, 10}},
{"Late?",
{"Traffic", "Oversleeping", "Breakdown", "Forgetfulness", "Weather"},
{35, 25, 20, 10, 10}},
{"Winter?",
{"Jacket", "Gloves", "Scarf", "Boots", "Hat"},
{35, 25, 15, 15, 10}},
{"Sport?",
{"Basketball", "Football", "Soccer", "Baseball", "Tennis"},
{30, 25, 20, 15, 10}},
{"Morningdrink?",
{"Coffee", "Water", "Juice", "Tea", "Milk"},
{35, 25, 20, 10, 10}},
{"Bathroom?",
{"Toilet", "Sink", "Shower", "Mirror", "Towels"},
{30, 25, 20, 15, 10}},
{"Bored?",
{"Television", "Phone", "Sleep", "Games", "Eat"},
{30, 25, 20, 15, 10}},
{"Icecream?",
{"Chocolate", "Vanilla", "Strawberry", "Cookies", "Mint"},
{30, 25, 20, 15, 10}},
{"Sky?",
{"Sun", "Clouds", "Birds", "Moon", "Stars"},
{30, 25, 20, 15, 10}},
{"Wedding?",
{"Dance", "Eat", "Photograph", "Gifts", "Celebrate"},
{30, 25, 20, 15, 10}},
{"Daily?",
{"Phone", "Toothbrush", "Computer", "Car", "Keys"},
{35, 25, 15, 15, 10}},
{"Breakfast?",
{"Eggs", "Pancakes", "Cereal", "Bacon", "Toast"},
{30, 25, 20, 15, 10}},
{"Classroom?",
{"Desk", "Chairs", "Whiteboard", "Books", "Computer"},
{30, 25, 20, 15, 10}},
{"Fear?",
{"Spiders", "Snakes", "Heights", "Darkness", "Ghosts"},
{30, 25, 20, 15, 10}},
{"Holiday?",
{"Christmas", "Halloween", "Thanksgiving", "Easter", "Newyear"},
{35, 25, 20, 10, 10}},
{"Groceries?",
{"Milk", "Bread", "Eggs", "Fruit", "Meat"},
{30, 25, 20, 15, 10}},
{"Roadtrip?",
{"Snacks", "Phone", "Water", "Music", "Pillow"},
{30, 25, 20, 15, 10}},
{"Jungle?",
{"Lion", "Monkey", "Tiger", "Snake", "Elephant"},
{30, 25, 20, 15, 10}},
{"Gym?",
{"Weights", "Running", "Exercise", "Stretching", "Cycling"},
{30, 25, 20, 15, 10}},
{"Blue?",
{"Sky", "Ocean", "Jeans", "Blueberry", "Car"},
{35, 25, 20, 10, 10}},
{"Cleaning?",
{"Vacuum", "Broom", "Mop", "Soap", "Sponge"},
{30, 25, 20, 15, 10}},
{"Moviesnack?",
{"Popcorn", "Candy", "Nachos", "Hotdog", "Chips"},
{40, 25, 15, 10, 10}},
{"Rain?",
{"Umbrella", "Indoors", "Jacket", "Driving", "Puddles"},
{30, 25, 20, 15, 10}},
{"Kitchen?",
{"Refrigerator", "Stove", "Microwave", "Plates", "Forks"},
{30, 25, 20, 15, 10}},
{"Socialmedia?",
{"Instagram", "TikTok", "Snapchat", "YouTube", "Facebook"},
{30, 25, 20, 15, 10}},
{"Birthday?",
{"Cake", "Gifts", "Sing", "Dance", "Games"},
{30, 25, 20, 15, 10}},
{"Wallet?",
{"Money", "Card", "ID", "Pictures", "Receipts"},
{35, 25, 20, 10, 10}},
{"Subject?",
{"Math", "English", "Science", "History", "Art"},
{30, 25, 20, 15, 10}},
{"Phones?",
{"Text", "Call", "Games", "Videos", "Pictures"},
{30, 25, 20, 15, 10}},
{"Zoo?",
{"Lions", "Monkeys", "Elephants", "Giraffes", "Birds"},
{30, 25, 20, 15, 10}},
{"Barbecue?",
{"Hamburgers", "Hotdogs", "Ribs", "Chicken", "Corn"},
{30, 25, 20, 15, 10}},
{"Suitcase?",
{"Clothes", "Shoes", "Toothbrush", "Charger", "Pants"},
{35, 25, 15, 15, 10}},
{"Noise?",
{"Alarm", "Dog", "Car", "Baby", "Music"},
{30, 25, 20, 15, 10}},
{"Date?",
{"Restaurant", "Cinema", "Park", "Beach", "Cafe"},
{35, 25, 15, 15, 10}},
{"Collection?",
{"Coins", "Shoes", "Cards", "Stamps", "Toys"},
{30, 25, 20, 15, 10}},
{"Pool?",
{"Water", "People", "Floaties", "Ladder", "Balls"},
{40, 25, 15, 10, 10}},
{"Happy?",
{"Smile", "Laugh", "Dance", "Sing", "Celebrate"},
{35, 25, 15, 15, 10}},
{"Hospital?",
{"Doctor", "Nurse", "Patients", "Beds", "Medicine"},
{30, 25, 20, 15, 10}},
{"Boardgame?",
{"Monopoly", "Chess", "Uno", "Checkers", "Scrabble"},
{30, 25, 20, 15, 10}},
{"Sandwich?",
{"Cheese", "Lettuce", "Tomato", "Ham", "Mayonnaise"},
{30, 25, 20, 15, 10}},
{"Leaving?",
{"Lock", "Dress", "Keys", "Phone", "Shoes"},
{30, 25, 20, 15, 10}}
};
// Two teams
Team teams[2];
// 2D array for the answer board
string roundBoard[5][2];
// Question order array
int questionOrder[50];
int nextQuestion = 0;
int currentTeam = 0;
// Changes text to lowercase
string lowerCase(string text)
{
for (int i = 0; i < text.length(); i++)
{
text[i] = tolower(text[i]);
}
return text;
}
// Gets a valid number from the user
int getNumber(int minimum, int maximum)
{
string input;
int number;
char extra;
while (true)
{
getline(cin, input);
stringstream ss(input);
if (ss >> number && !(ss >> extra))
{
if (number >= minimum && number <= maximum)
{
return number;
}
}
cout << "Please enter a number from "
<< minimum << " to " << maximum << ": ";
}
}
// Gets a valid team name
string getTeamName()
{
string name;
while (true)
{
cout << "Enter team name: ";
getline(cin, name);
if (name.length() >= 1 && name.length() <= 20
&& name.find('|') == string::npos)
{
return name;
}
cout << "Name must be 1 to 20 characters.\n";
}
}
// Loads team scores from a file
void loadScores()
{
ifstream file("scores.txt");
if (!file)
{
cout << "No score file found. Starting a new game.\n";
return;
}
int loaded = 0;
string name;
int score;
while (loaded < 2 && getline(file, name, '|'))
{
if (file >> score)
{
file.ignore(1000, '\n');
if (name.length() > 0)
{
teams[loaded].name = name;
teams[loaded].score = score;
loaded++;
}
}
else
{
break;
}
}
if (loaded == 0)
{
cout << "Score file is empty. Starting a new game.\n";
}
file.close();
}
// Saves scores to a file
void saveScores()
{
ofstream file("scores.txt");
if (!file)
{
cout << "Could not save scores.\n";
return;
}
for (int i = 0; i < 2; i++)
{
file << teams[i].name << "|"
<< teams[i].score << endl;
}
file.close();
cout << "Scores saved!\n";
}
// Randomizes question order
void shuffleQuestions()
{
for (int i = 0; i < QUESTION_COUNT; i++)
{
questionOrder[i] = i;
}
for (int i = QUESTION_COUNT - 1; i > 0; i--)
{
int j = rand() % (i + 1);
int temp = questionOrder[i];
questionOrder[i] = questionOrder[j];
questionOrder[j] = temp;
}
nextQuestion = 0;
}
// Displays the main menu
void showMenu()
{
cout << "\n================================\n";
cout << " FAMILY FEUD GAME\n";
cout << "================================\n";
cout << "1. Play a round\n";
cout << "2. View scoreboard\n";
cout << "3. Search questions\n";
cout << "4. Sort teams by score\n";
cout << "5. Reset scores\n";
cout << "6. Exit game\n";
cout << "================================\n";
cout << "Choose an option: ";
}
// Displays the scoreboard
void showScores()
{
cout << "\n========== SCOREBOARD ==========\n";
for (int i = 0; i < 2; i++)
{
cout << teams[i].name << ": "
<< teams[i].score << " points\n";
}
cout << "================================\n";
}
// Displays the question and answer board
void showBoard()
{
cout << "\nQuestion answers:\n";
for (int i = 0; i < 5; i++)
{
if (roundBoard[i][0] != "HIDDEN")
{
cout << i + 1 << ". "
<< roundBoard[i][0]
<< " - " << roundBoard[i][1]
<< " points\n";
}
else
{
cout << i + 1 << ". ********\n";
}
}
}
// Shows all answers at the end of a round
void showAllAnswers(Question q)
{
cout << "\nThe correct answers were:\n";
for (int i = 0; i < ANSWER_COUNT; i++)
{
cout << q.answers[i] << " - "
<< q.points[i] << " points\n";
}
}
// Finds an answer using linear search
int findAnswer(Question q, string guess)
{
for (int i = 0; i < ANSWER_COUNT; i++)
{
if (lowerCase(q.answers[i]) == lowerCase(guess))
{
return i;
}
}
return -1;
}
// Plays one round of Family Feud
void playRound()
{
if (nextQuestion >= QUESTION_COUNT)
{
cout << "\nAll 50 questions have been played!\n";
cout << "Shuffling questions for a new game.\n";
shuffleQuestions();
}
int questionNumber = questionOrder[nextQuestion];
nextQuestion++;
Question currentQuestion = questions[questionNumber];
// Fill the 2D board
bool revealed[5] = {false, false, false, false, false};
for (int i = 0; i < 5; i++)
{
roundBoard[i][0] = "HIDDEN";
roundBoard[i][1] = "";
}
int strikes = 0;
int answersFound = 0;
int roundPoints = 0;
cout << "\n================================\n";
cout << "It is " << teams[currentTeam].name << "'s turn!\n";
cout << "================================\n";
cout << "\n" << currentQuestion.question << "\n";
while (strikes < 3 && answersFound < 5)
{
cout << "\nStrikes: " << strikes << "/3\n";
cout << "Answers found: " << answersFound << "/5\n";
showBoard();
cout << "\nEnter your answer: ";
string guess;
getline(cin, guess);
if (guess.length() == 0 || guess.length() > 50)
{
cout << "Please enter an answer from 1 to 50 characters.\n";
continue;
}
int answerIndex = findAnswer(currentQuestion, guess);
if (answerIndex == -1)
{
strikes++;
cout << "Wrong answer! Strike!\n";
}
else if (revealed[answerIndex])
{
strikes++;
cout << "That answer was already found! Strike!\n";
}
else
{
revealed[answerIndex] = true;
answersFound++;
roundBoard[answerIndex][0] =
currentQuestion.answers[answerIndex];
roundBoard[answerIndex][1] =
to_string(currentQuestion.points[answerIndex]);
cout << "CORRECT! You earned "
<< currentQuestion.points[answerIndex]
<< " points!\n";
roundPoints += currentQuestion.points[answerIndex];
teams[currentTeam].score +=
currentQuestion.points[answerIndex];
}
}
cout << "\n================================\n";
if (answersFound == 5)
{
cout << "Amazing! All answers found!\n";
}
else
{
cout << "Three strikes! Round over!\n";
}
showAllAnswers(currentQuestion);
cout << "\nPoints earned this round: "
<< roundPoints << endl;
cout << "================================\n";
showScores();
// Change teams
currentTeam = 1 - currentTeam;
saveScores();
}
// Searches for a question
void searchQuestion()
{
string searchText;
cout << "\nEnter a word to search for: ";
getline(cin, searchText);
if (searchText.length() == 0 || searchText.length() > 50)
{
cout << "Please enter a word from 1 to 50 characters.\n";
return;
}
searchText = lowerCase(searchText);
bool found = false;
cout << "\nSearch results:\n";
// Linear search
for (int i = 0; i < QUESTION_COUNT; i++)
{
string questionText = lowerCase(questions[i].question);
if (questionText.find(searchText) != string::npos)
{
cout << i + 1 << ". "
<< questions[i].question << endl;
found = true;
}
}
if (!found)
{
cout << "No questions found.\n";
}
}
// Sorts teams using bubble sort
void sortScores()
{
for (int i = 0; i < 2 - 1; i++)
{
for (int j = 0; j < 2 - i - 1; j++)
{
if (teams[j].score < teams[j + 1].score)
{
Team temp = teams[j];
teams[j] = teams[j + 1];
teams[j + 1] = temp;
}
}
}
cout << "\nTeams sorted from highest to lowest score!\n";
showScores();
saveScores();
}
// Resets the team scores
void resetScores()
{
cout << "\nAre you sure you want to reset scores?\n";
cout << "1. Yes\n";
cout << "2. No\n";
cout << "Choose: ";
int choice = getNumber(1, 2);
if (choice == 1)
{
teams[0].score = 0;
teams[1].score = 0;
cout << "Scores have been reset!\n";
saveScores();
}
else
{
cout << "Reset cancelled.\n";
}
}
// Main function
int main()
{
srand(time(0));
cout << "Welcome to Family Feud!\n\n";
// Load saved information
teams[0].name = "Team 1";
teams[1].name = "Team 2";
teams[0].score = 0;
teams[1].score = 0;
loadScores();
// Ask for team names if starting a new score file
if (teams[0].name == "Team 1" &&
teams[1].name == "Team 2")
{
cout << "Set up your teams!\n";
teams[0].name = getTeamName();
teams[1].name = getTeamName();
saveScores();
}
shuffleQuestions();
int choice;
// Main menu loop
do
{
showMenu();
choice = getNumber(1, 6);
switch (choice)
{
case 1:
playRound();
break;
case 2:
showScores();
break;
case 3:
searchQuestion();
break;
case 4:
sortScores();
break;
case 5:
resetScores();
break;
case 6:
saveScores();
cout << "\nThanks for playing Family Feud!\n";
break;
}
} while (choice != 6);
return 0;
}
