#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    string name;
    float marks;

    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "------------------------\n";
    }
};

int main() {
    Student s[100];   // Array to store 100 students
    int choice;
    int count = 0;    // How many students are added

    while (true) {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by Roll Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            s[count].input();
            count++;
            cout << "Student Added Successfully!\n";
            break;

        case 2:
            cout << "\n--- Student List ---\n";
            for (int i = 0; i < count; i++) {
                s[i].display();
            }
            break;

        case 3: {
            int r;
            cout << "Enter Roll Number to Search: ";
            cin >> r;
            bool found = false;

            for (int i = 0; i < count; i++) {
                if (s[i].roll == r) {
                    cout << "\nStudent Found:\n";
                    s[i].display();
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Student Not Found!\n";
            }
            break;
        }

        case 4:
            cout << "Exiting Program...\n";
            return 0;

        default:
            cout << "Invalid Choice! Try Again.\n";
        }
    }
    return 0;
}