#include <iostream>
using namespace std;

int getSum(int numbers[], int count)
{
    int sum = 0;
    for (int index = 0; index < count; index++)
    {
        sum += numbers[index];
    }
    return sum;
}

double getAverage(int numbers[], int count)
{
    return (double)getSum(numbers, count) / count;
}

int getMax(int numbers[], int count)
{
    int highest = numbers[0];
    for (int index = 1; index < count; index++)
    {
        if (numbers[index] > highest)
        {
            highest = numbers[index];
        }
    }
    return highest;
}

int getMin(int numbers[], int count)
{
    int lowest = numbers[0];
    for (int index = 1; index < count; index++)
    {
        if (numbers[index] < lowest)
        {
            lowest = numbers[index];
        }
    }
    return lowest;
}

int main()
{
    int count;

    cout << "How many numbers? ";
    cin >> count;

    if (count <= 0)
    {
        cout << "Error: N must be a positive integer." << endl;
        return 0;
    }

    int numbers[count];
    for (int index = 0; index < count; index++)
    {
        cout << "Enter number " << (index + 1) << ": ";
        cin >> numbers[index];
    }

    cout << endl;
    cout << "Results:" << endl;
    cout << "Sum:       " << getSum(numbers, count) << endl;
    cout << "Average:   " << getAverage(numbers, count) << endl;
    cout << "Maximum:   " << getMax(numbers, count) << endl;
    cout << "Minimum:   " << getMin(numbers, count) << endl;

    return 0;
}
