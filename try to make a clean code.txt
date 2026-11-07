#include <iostream>
#include <string>

using namespace std;

int main() {
    string name1, name2, name3;
    int score1, score2, score3;
    int mental1, mental2, mental3;

    cout << "Pehle bacche ka naam dalein: ";
    cin >> name1;
    cout << "Uska score dalein: ";
    cin >> score1;
    cout << "Uska mental health score dalein: ";
    cin >> mental1;

    cout << "\nDoosre bacche ka naam dalein: ";
    cin >> name2;
    cout << "Uska score dalein: ";
    cin >> score2;
    cout << "Uska mental health score dalein: ";
    cin >> mental2;

    cout << "\nTeesre bacche ka naam dalein: ";
    cin >> name3;
    cout << "Uska score dalein: ";
    cin >> score3;
    cout << "Uska mental health score dalein: ";
    cin >> mental3;

    string searchName;
    cout << "\nJis bacche ka data dekhna hai, uska naam dalein: ";
    cin >> searchName;

    cout << "\n--- Result ---\n";

    if (searchName == name1) {
        cout << "Naam: " << name1 << endl;
        cout << "Score: " << score1 << endl;
        cout << "Mental Health Score: " << mental1 << endl;
    } 
    else if (searchName == name2) {
        cout << "Naam: " << name2 << endl;
        cout << "Score: " << score2 << endl;
        cout << "Mental Health Score: " << mental2 << endl;
    } 
    else if (searchName == name3) {
        cout << "Naam: " << name3 << endl;
        cout << "Score: " << score3 << endl;
        cout << "Mental Health Score: " << mental3 << endl;
    } 
    else {
        cout << "Is naam ka koi baccha nahi mila!" << endl;
    }

    return 0;
}
