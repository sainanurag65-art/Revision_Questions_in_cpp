#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> marks;
    int n, x;

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter marks:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        marks.push_back(x);   // Add marks
    }

    // Remove last entry
    marks.pop_back();

    // Find maximum and minimum
    int max = marks[0];
    int min = marks[0];

    for (int i = 1; i < marks.size(); i++)
    {
        if (marks[i] > max)
            max = marks[i];

        if (marks[i] < min)
            min = marks[i];
    }

    // Display all marks
    cout << "\nMarks after pop_back(): ";
    for (int i = 0; i < marks.size(); i++)
    {
        cout << marks[i] << " ";
    }

    cout << "\nMaximum Marks = " << max;
    cout << "\nMinimum Marks = " << min;

    return 0;
}