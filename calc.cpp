#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double add(double valA, double valB)
{
    return valA + valB;
}

double subtract(double valA, double valB)
{
    return valA - valB;
}

double multiply(double valA, double valB)
{
    return valA * valB;
}

bool divide(double valA, double valB, double &outcome)
{
    if (valB == 0)
    {
        return false;
    }
    outcome = valA / valB;
    return true;
}

bool modulo(double valA, double valB, double &outcome)
{
    if (valB == 0)
    {
        return false;
    }
    outcome = fmod(valA, valB);
    return true;
}

double exponentiate(double base, double exponent)
{
    return pow(base, exponent);
}

void printMenu()
{
    cout << "==============================" << endl;
    cout << "       SIMPLE CALCULATOR" << endl;
    cout << "==============================" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Modulus" << endl;
    cout << "6. Exponentiation" << endl;
    cout << "7. Quit" << endl;
    cout << "Select an operation (1-7): ";
}

int main()
{
    int option;
    bool active = true;

    cout << fixed << setprecision(2);

    while (active)
    {
        printMenu();
        cin >> option;

        if (option == 7)
        {
            cout << endl;
            cout << "Goodbye!" << endl;
            active = false;
            continue;
        }

        if (option < 1 || option > 6)
        {
            cout << endl
                 << "Error: invalid choice. Please enter 1-7." << endl
                 << endl;
            continue;
        }

        double valA, valB, outcome;
        char opSymbol;

        cout << "Enter first number : ";
        cin >> valA;
        cout << "Enter second number: ";
        cin >> valB;

        bool valid = true;

        if (option == 1)
        {
            opSymbol = '+';
            outcome = add(valA, valB);
        }
        else if (option == 2)
        {
            opSymbol = '-';
            outcome = subtract(valA, valB);
        }
        else if (option == 3)
        {
            opSymbol = '*';
            outcome = multiply(valA, valB);
        }
        else if (option == 4)
        {
            opSymbol = '/';
            valid = divide(valA, valB, outcome);
        }
        else if (option == 5)
        {

            else if (option == 5)
            {
                opSymbol = '%';
                valid = modulo(valA, valB, outcome);
            }
            else
            {
                opSymbol = '^';
                outcome = exponentiate(valA, valB);
            }
    
            if (!valid)
            {
                cout << endl
                     << "Error: Cannot divide by zero." << endl
                     << endl;
                continue;
            }
    
            cout << "Result: " << valA << " " << opSymbol << " " << valB << " = " << outcome << endl
                 << endl;
        }
    
        return 0;
    }
    
