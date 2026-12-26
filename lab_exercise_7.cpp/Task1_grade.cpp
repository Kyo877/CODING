#include <iostream>
using namespace std;

char getGrade(double mark);

int main()
{
    double mark;

    cout << "Enter the mark (0 to 100): ";
    cin >> mark;

    cout << "Grade: " << getGrade(mark) << endl;

    return 0;
}

char getGrade(double mark)
{
    if (mark >= 90)
        return 'A';
    if (mark >= 80)
        return 'B';
    if (mark >= 70)
        return 'C';
    if (mark >= 60)
        return 'D';

    return 'F';
}