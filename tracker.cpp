#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Problem {
    string name;
    string difficulty;
};

vector<Problem> problems;

void loadData() {
    ifstream file("problems.txt");
    Problem p;

    while (file >> p.name >> p.difficulty) {
        problems.push_back(p);
    }

    file.close();
}

void saveProblem(Problem p) {
    ofstream file("problems.txt", ios::app);
    file << p.name << " " << p.difficulty << endl;
}

void addProblem() {
    Problem p;

    cout << "Enter problem name: ";
    cin >> p.name;

    cout << "Enter difficulty (Easy/Medium/Hard): ";
    cin >> p.difficulty;

    problems.push_back(p);
    saveProblem(p);

    cout << "Problem added successfully\n";
}

void showStats() {
    int easy = 0, medium = 0, hard = 0;

    for (auto &p : problems) {
        if (p.difficulty == "Easy") easy++;
        else if (p.difficulty == "Medium") medium++;
        else if (p.difficulty == "Hard") hard++;
    }

    cout << "\nTotal Problems: " << problems.size() << endl;
    cout << "Easy: " << easy << endl;
    cout << "Medium: " << medium << endl;
    cout << "Hard: " << hard << endl;
}

int main() {
    loadData();

    int choice;

    while (true) {
        cout << "\n--- LeetCode Tracker ---\n";
        cout << "1. Add Problem\n";
        cout << "2. View Stats\n";
        cout << "3. Exit\n";
        cout << "Choice: ";

        cin >> choice;

        if (choice == 1)
            addProblem();
        else if (choice == 2)
            showStats();
        else if (choice == 3)
            break;
        else
            cout << "Invalid option\n";
    }

    return 0;
}