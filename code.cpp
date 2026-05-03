#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    string name;
    int roll;
    int totalclasses;
    int attended;
    Student(string n, int r) {
        name = n;
        roll = r;
        totalclasses = 0;
        attended = 0;
    }
    float getPercentage() {
        if (totalclasses == 0) return 0;
        return (attended * 100.0) / totalclasses;
    }
};

class AttendanceSystem {
private:
    vector<Student> students;
public:

    void enrollstudent() {
        try {
            int total;
            cout << "Enter number of students: ";
            cin >> total;

            if (total <= 0)
                throw invalid_argument("Invalid number of students!");

            for (int i = 0; i < total; i++) {
                string name;
                int roll;

                cout << "\nStudent " << i + 1 << ":\n";

                cout << "Enter roll number: ";
                cin >> roll;
                if (roll <= 0)
                    throw invalid_argument("Invalid roll number!");

                cout << "Enter name: ";
                cin >> name;
                students.push_back(Student(name, roll));
            }
        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }

    void markAttendance() {
        try {
            if (students.empty())
                throw runtime_error("No students enrolled.");

            for (auto &s : students) {
                int choice;
                cout << "Is " << s.name << " Roll " << s.roll
                     << " present? (1=Yes, 0=No): ";
                cin >> choice;

                if (choice != 0 && choice != 1)
                    throw invalid_argument("Enter only 0 or 1!");

                s.totalclasses++;
                if (choice == 1)
                    s.attended++;
            }
        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }

    void displayAttendance() {
        try {
            if (students.empty())
                throw runtime_error("No students enrolled.");

            cout << "\n--- Attendance Report ---\n";
            for (auto &s : students) {
                cout << "Roll: " << s.roll
                     << " | Name: " << s.name
                     << " | Attended: " << s.attended
                     << "/" << s.totalclasses
                     << " | %: " << s.getPercentage()
                     << "%\n";
            }
            cout << "--------------------------\n";
        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }

    void generateReport() {
        try {
            if (students.empty())
                throw runtime_error("No students enrolled.");
            float sum = 0;
            int maxIndex = 0;
            cout << "\n--- Attendance Analysis Report ---\n";
            for (int i = 0; i < students.size(); i++) {
                float percent = students[i].getPercentage();
                sum += percent;

                if (percent > students[maxIndex].getPercentage()) {
                    maxIndex = i;
                }
            }
            float average = sum / students.size();
            cout << "Class Average Attendance: " << average << "%\n";
            cout << "Highest Attendance: "
                 << students[maxIndex].name
                 << " (Roll " << students[maxIndex].roll << ") - "
                 << students[maxIndex].getPercentage() << "%\n";

            cout << "\nStudents below 75% attendance:\n";
            bool found = false;

            for (auto &s : students) {
                if (s.getPercentage() < 75) {
                    cout << s.name
                         << " (Roll " << s.roll << ") - "
                         << s.getPercentage() << "%\n";
                    found = true;
                }
            }
            if (!found)
                cout << "None below 75% attendance\n";

            cout << "-----------------------------------\n";
        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }
};

int main() {
    AttendanceSystem s;
    int choice = 0;
    while (choice != 5) {
        try {
            cout << "\n--- Attendance System ---\n";
            cout << "1. Add Students\n";
            cout << "2. Mark Attendance\n";
            cout << "3. Display Attendance\n";
            cout << "4. Generate Report\n";
            cout << "5. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            if (choice < 1 || choice > 5)
                throw invalid_argument("Invalid menu choice!");

            switch (choice) {
                case 1: s.enrollstudent(); break;
                case 2: s.markAttendance(); break;
                case 3: s.displayAttendance(); break;
                case 4: s.generateReport(); break;
                case 5: cout << "Exiting...\n"; break;
            }
        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }
    return 0;
}