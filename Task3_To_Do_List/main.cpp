
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector<string> tasks;
    int choice;

    while (true)
    {
        cout << "\n===== TO-DO LIST =====" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Delete Task" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                string task;

                cin.ignore();

                cout << "Enter your task: ";
                getline(cin, task);

                tasks.push_back(task);

                cout << "Task added successfully!" << endl;
                break;
            }

            case 2:
            {
                if (tasks.empty())
                {
                    cout << "No tasks available!" << endl;
                }
                else
                {
                    cout << "\nYour Tasks:" << endl;

                    for (int i = 0; i < tasks.size(); i++)
                    {
                        cout << i + 1 << ". " << tasks[i] << endl;
                    }
                }
                break;
            }

            case 3:
            {
                if (tasks.empty())
                {
                    cout << "No tasks available!" << endl;
                }
                else
                {
                    int taskNumber;

                    cout << "Enter task number to delete: ";
                    cin >> taskNumber;

                    if (taskNumber >= 1 && taskNumber <= tasks.size())
                    {
                        tasks.erase(tasks.begin() + taskNumber - 1);

                        cout << "Task deleted successfully!" << endl;
                    }
                    else
                    {
                        cout << "Invalid task number!" << endl;
                    }
                }
                break;
            }

            case 4:
                cout << "Goodbye!" << endl;
                return 0;

            default:
                cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}
