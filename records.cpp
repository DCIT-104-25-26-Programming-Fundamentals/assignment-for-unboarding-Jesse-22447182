#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Student
{
    string name;
    int id;
    vector<double> scores;
};

double computeAverage(const vector<double> &scores)
{
    double total = 0;
    for (int pos = 0; pos < (int)scores.size(); pos++)
    {
        total += scores[pos];
    }
    return total / scores.size();
}

void addStudent(vector<Student> &studentList)
{
    Student student;

    cin.ignore();
    cout << "Student name: ";
    getline(cin, student.name);

    cout << "Student ID: ";
    cin >> student.id;

    int numScores;
    cout << "How many scores? ";
    cin >> numScores;

    for (int pos = 0; pos < numScores; pos++)
    {
        double mark;
        cout << "Enter score " << (pos + 1) << ": ";
        cin >> mark;
        student.scores.push_back(mark);
    }

    studentList.push_back(student);
    cout << "Student \"" << student.name << "\" added successfully." << endl;
}

void displayStudents(const vector<Student> &studentList)
{
    if (studentList.empty())
    {
        cout << "No students have been added yet." << endl;
        return;
    }

    cout << fixed << setprecision(2);
    for (int pos = 0; pos < (int)studentList.size(); pos++)
    {
        const Student &stu = studentList[pos];
        cout << "Name: " << stu.name << endl;
        cout << "ID:   " << stu.id << endl;
        cout << "Scores: ";
        for (int markPos = 0; markPos < (int)stu.scores.size(); markPos++)
        {
            cout << stu.scores[markPos];
            if (markPos < (int)stu.scores.size() - 1)
            {
                cout << ", ";
            }
        }
        cout << endl;
        cout << "Average: " << computeAverage(stu.scores) << endl;
        cout << "---------------------------------------" << endl;
    }
}

void calculateAverageForStudent(const vector<Student> &studentList)
{
    int targetId;
    cout << "Enter student ID: ";
    cin >> targetId;

    for (int pos = 0; pos < (int)studentList.size(); pos++)
    {
        if (studentList[pos].id == targetId)
        {
            cout << fixed << setprecision(2);
            cout << studentList[pos].name << "'s average score: "
                 << computeAverage(studentList[pos].scores) << endl;
            return;
        }
    }

    cout << "Error: no student found with ID " << targetId << "." << endl;
}

void printMenu()
{
    cout << "=======================================" << endl;
    cout << "     STUDENT RECORD SYSTEM MENU" << endl;
    cout << "=======================================" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Display all students" << endl;
    cout << "3. Calculate average score" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
}

int main()
{
    vector<Student> studentList;
    int option;
    bool active = true;

    while (active)
    {
        printMenu();
        cin >> option;
        cout << endl;
        if (option == 1)
        {
            addStudent(studentList);
        }
        else if (option == 2)
        {
            displayStudents(studentList);
        }
        else if (option == 3)
        {
            calculateAverageForStudent(studentList);
        }
        else if (option == 4)
        {
            cout << "Goodbye!" << endl;
            active = false;
        }
        else
        {
            cout << "Error: invalid choice. Please enter 1-4." << endl;
        }

        cout << endl;
    }

    return 0;
}
