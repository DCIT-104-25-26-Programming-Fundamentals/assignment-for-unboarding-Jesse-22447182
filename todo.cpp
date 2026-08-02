#include <iostream>
#include <vector>
#include <string>
using namespace std;

void addTask(vector<string> &todoList)
{
    cin.ignore();
    string taskDesc;
    cout << "Enter task: ";
    getline(cin, taskDesc);

    todoList.push_back(taskDesc);
    cout << "Task added: \"" << taskDesc << "\"" << endl;
}

void viewTasks(const vector<string> &todoList)
{
    if (todoList.empty())
    {
        cout << "Your task list is empty." << endl;
        return;
    }

    cout << "Your Tasks:" << endl;
    for (int pos = 0; pos < (int)todoList.size(); pos++)
    {
        cout << (pos + 1) << ". " << todoList[pos] << endl;
    }
}

void deleteTask(vector<string> &todoList)
{
    if (todoList.empty())
    {
        cout << "Your task list is empty." << endl;
        return;
    }

    viewTasks(todoList);

    int taskNum;
    cout << "Enter task number to delete: ";
    cin >> taskNum;

    if (taskNum < 1 || taskNum > (int)todoList.size())
    {
        cout << "Error: invalid task number." << endl;
        return;
    }

    string deletedTask = todoList[taskNum - 1];
    todoList.erase(todoList.begin() + (taskNum - 1));
    cout << "Task \"" << deletedTask << "\" has been removed." << endl;
}

void printMenu()
{
    cout << "=======================================" << endl;
    cout << "             TO-DO LIST MENU" << endl;
    cout << "=======================================" << endl;
    cout << "1. Add task" << endl;
    cout << "2. View tasks" << endl;
    cout << "3. Delete task" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
}

int main()
{
    vector<string> todoList;
    int option;
    bool active = true;

    while (active)
    {
        printMenu();
        cin >> option;
        cout << endl;

        if (option == 1)
        {
            addTask(todoList);
            else if (option == 2)
            {
                viewTasks(todoList);
            }
            else if (option == 3)
            {
                deleteTask(todoList);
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
}    

