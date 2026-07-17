#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;
};

vector<Student> students;

// Save records to file
void saveToFile() {
    ofstream file("students.txt");

    for (Student s : students) {
        file << s.id << " " << s.name << " " << s.marks << endl;
    }

    file.close();
}

// Load records from file
void loadFromFile() {
    ifstream file("students.txt");

    Student s;

    while (file >> s.id >> s.name >> s.marks) {
        students.push_back(s);
    }

    file.close();
}

// Add Student
void addStudent() {
    Student s;

    cout << "Enter ID: ";
    cin >> s.id;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Marks: ";
    cin >> s.marks;

    students.push_back(s);

    saveToFile();

    cout << "\nStudent Added Successfully!\n";
}

// Display Students
void displayStudents() {

    if (students.empty()) {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n------ Student Records ------\n";

    for (Student s : students) {

        cout << "ID: " << s.id
             << " | Name: " << s.name
             << " | Marks: " << s.marks << endl;
    }
}

// Search Student
void searchStudent() {

    int id;

    cout << "Enter Student ID: ";
    cin >> id;

    for (Student s : students) {

        if (s.id == id) {

            cout << "\nStudent Found\n";
            cout << "ID: " << s.id << endl;
            cout << "Name: " << s.name << endl;
            cout << "Marks: " << s.marks << endl;

            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

// Delete Student
void deleteStudent() {

    int id;

    cout << "Enter Student ID to Delete: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].id == id) {

            students.erase(students.begin() + i);

            saveToFile();

            cout << "\nStudent Deleted Successfully!\n";

            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

int main() {

    loadFromFile();

    int choice;

    do {

        cout << "\n========== STUDENT MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                deleteStudent();
                break;

            case 5:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}