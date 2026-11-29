#include <iostream>
using namespace std;
int main() {
    int mark1, mark2, mark3, total;
    cout << "Enter marks of 3 subjects: ";
    cin >> mark1 >> mark2 >> mark3;
    total = mark1 + mark2 + mark3;
    double average = total / 3.0;
    cout << "\n----- MARKS REPORT -----\n";
    cout << "Subject 1: " << mark1 << endl;
    cout << "Subject 2: " << mark2 << endl;
    cout << "Subject 3: " << mark3 << endl;
    cout << "Total: " << total << endl;
    cout << "Average: " << average << endl;
    return 0;
}
