#include <iostream>
using namespace std;

int main() {
    int sub;
    float totalPoints = 0;
    char grade;

    cout << "Enter number of subjects: ";
    cin >> sub;

    for(int i = 1; i <= sub; i++) {
        cout << "Enter grade for subject " << i << " in terms of (A/B/C/D/F): ";
        cin >> grade;

        switch(grade) {
            case 'A':
                totalPoints += 10;
                break;
            case 'B':
                totalPoints += 8;
                break;
            case 'C':
                totalPoints += 6;
                break;
            case 'D':
                totalPoints += 4;
                break;
            case 'F':
                totalPoints += 0;
                break;
            default:
                cout << "Enter valid grade " << endl;
                i--; 
        }
    }

    float cgpa = totalPoints / n;
    cout << "\nYour CGPA is: " << cgpa << endl;

    return 0;
}

