#include <iostream>
using namespace std;

void showMenu();
void readNumbers(double& a, double& b);
double multiply(double a, double b);
bool divide(double a, double b, double& result);

int main()
{
    int choice;
    double a, b, result;

    do
    {
        showMenu();
        cin >> choice;

        if (choice == 1)
        {
            readNumbers(a, b);
            cout << "Result: " << multiply(a, b) << endl;
        }
        else if (choice == 2)
        {
            readNumbers(a, b);
            if (divide(a, b, result))
                cout << "Result: " << result << endl;
            else
                cout << "Cannot divide by zero." << endl;
        }
        else if (choice == 3)
        {
            cout << "Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 3);

    return 0;
}

void showMenu()
{
    cout << "--- Calculator ---" << endl;
    cout << "1 Multiply   2 Divide   3 Quit" << endl;
    cout << "Choice (1-3): ";
}

void readNumbers(double& a, double& b)
{
    cout << "Enter two numbers: ";
    cin >> a >> b;
}

double multiply(double a, double b)
{
    return a * b;
}

bool divide(double a, double b, double& result)
{
    if (b == 0)
        return false;

    result = a / b;
    return true;
}