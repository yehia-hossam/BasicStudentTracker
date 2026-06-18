#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> students;
    string name;
    int choice;

    cout << "--- Student Management System ---" << endl;

    while (true) {
        cout << "\n1. Add Student\n2. Show All Students\n3. Exit\nChoose: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter student name: ";
            cin >> name;
            students.push_back(name); 
            cout << "Student added successfully!" << endl;
        } 
        else if (choice == 2) {
            cout << "\nList of Students:" << endl;
            for (const string& s : students) {
                cout << "- " << s << endl;
            }
        } 
        else if (choice == 3) {
            break; 
        }
    }

    return 0;
}