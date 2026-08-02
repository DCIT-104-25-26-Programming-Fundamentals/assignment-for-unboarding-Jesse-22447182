#include <iostream>
using namespace std;

void printFibonacci(int terms)
{
    if (terms <= 0)
    {
        cout << "Error: number of terms must be a positive integer." << endl;
        return;
    }

    int previous = 0;
    int current = 1;

    cout << "Fibonacci sequence: ";

    for (int i = 0; i < terms; i++)
    {
        cout << previous << " ";

        int next = previous + current;
        previous = current;
        current = next;
    }

    cout << endl;
}

bool isFibonacci(int number)
{
    if (number < 0)
    {
        return false;
    }

    int previous = 0;
    int current = 1;

    while (previous <= number)
    {
            if (previous == number)
            {
                return true;
            }
    
            int next = previous + current;
            previous = current;
            current = next;
    }
    
        return false;

}

int main()
    {
        int terms;
    
        cout << "How many terms? ";
        cin >> terms;
    
        printFibonacci(terms);
    
        int number;
    
        cout << "Enter a number to check: ";
        cin >> number;
    
        if (isFibonacci(number))
        {
            cout << number << " is a Fibonacci number." << endl;
        }
        else
        {
            cout << number << " is NOT a Fibonacci number." << endl;
        }
    
        return 0;
    }
    