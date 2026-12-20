
#include <iostream>
using namespace std;

int main()
{
    int subjects;
    float gradePoint;
    float totalGradePoints = 0;
    float cgpa;

    cout << "Enter number of subjects: ";
    cin >> subjects;

    if (subjects <= 0)
    {
        cout << "Invalid number of subjects!" << endl;
        return 0;
    }

    for (int i = 1; i <= subjects; i++)
    {
        cout << "Enter grade point for subject "
             << i << ": ";

        cin >> gradePoint;

        while (gradePoint < 0 || gradePoint > 10)
        {
            cout << "Invalid Grade Point! Enter again: ";
            cin >> gradePoint;
        }

        totalGradePoints = totalGradePoints + gradePoint;
    }

    cgpa = totalGradePoints / subjects;

    cout << "\nTotal Grade Points: "
         << totalGradePoints << endl;

    cout << "Your CGPA: " << cgpa << endl;

    return 0;
}
