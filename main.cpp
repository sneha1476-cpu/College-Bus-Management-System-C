#include <iostream>
#include <fstream>
using namespace std;

// ? Class first
class Student {
public:
    int id;
    string name;
    string bus;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Bus: ";
        cin >> bus;
    }

    void display() {
        cout << id << " " << name << " " << bus << endl;
    }
};

// ? Add function
void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    s.input();
    file << s.id << " " << s.name << " " << s.bus << endl;

    file.close();
    cout << "Saved!\n";
}

// ? View function
void viewStudents() {
    Student s;
    ifstream file("students.txt");

    while(file >> s.id >> s.name >> s.bus) {
        s.display();
    }

    file.close();
}

// ? Main
int main() {
    int choice;

    do {
        cout << "\n--- Bus Management ---\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 3);

    return 0;
}
