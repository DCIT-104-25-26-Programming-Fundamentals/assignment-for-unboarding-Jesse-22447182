#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void readMatrix(int matrix[10][10], int numRows, int numCols)
{
    for (int row = 0; row < numRows; row++)
    {
        for (int col = 0; col < numCols; col++)
        {
            cout << "Enter element [" << row << "][" << col << "]: ";
            cin >> matrix[row][col];
        }
    }
}

void printMatrix(int matrix[10][10], int numRows, int numCols)
{
    for (int row = 0; row < numRows; row++)
    {
        for (int col = 0; col < numCols; col++)
        {
            cout << setw(5) << matrix[row][col];
        }
        cout << endl;
    }
}

void transposeMatrix(int source[10][10], int numRows, int numCols, int transposed[10][10])
{
    for (int row = 0; row < numRows; row++)
    {
        for (int col = 0; col < numCols; col++)
        {
            transposed[col][row] = source[row][col];
        }
    }
}

 void addMatrices(int matrixA[10][10], int matrixB[10][10], int sum[10][10], int numRows, int numCols)
    {
        for (int row = 0; row < numRows; row++)
        {
            for (int col = 0; col < numCols; col++)
            {
                sum[row][col] = matrixA[row][col] + matrixB[row][col];
            }
        }
    }
    
    void multiplyMatrices(int matrixA[10][10], int matrixB[10][10], int product[10][10], int rowsA, int colsA, int colsB)
    {
        for (int row = 0; row < rowsA; row++)
        {
            for (int col = 0; col < colsB; col++)
            {
                product[row][col] = 0;
                for (int term = 0; term < colsA; term++)
                {
                    product[row][col] += matrixA[row][term] * matrixB[term][col];
                }
            }
        }
    }
    
    void doTranspose()
    {
        int original[10][10], transposed[10][10];
        int numRows, numCols;
    
        cout << "Enter number of rows: ";
        cin >> numRows;
        cout << "Enter number of columns: ";
        cin >> numCols;
    
        readMatrix(original, numRows, numCols);
        transposeMatrix(original, numRows, numCols, transposed);
    
        cout << "\nOriginal Matrix:" << endl;
        printMatrix(original, numRows, numCols);
        cout << "\nTransposed Matrix:" << endl;
        printMatrix(transposed, numCols, numRows);
    
    }

    void doAdd()
    {
        int matrixA[10][10], matrixB[10][10], sum[10][10];
        int numRows, numCols;
    
        cout << "Enter number of rows: ";
        cin >> numRows;
        cout << "Enter number of columns: ";
        cin >> numCols;
    
        cout << "\nEnter elements of Matrix A:" << endl;
        readMatrix(matrixA, numRows, numCols);
        cout << "\nEnter elements of Matrix B:" << endl;
        readMatrix(matrixB, numRows, numCols);
    
        addMatrices(matrixA, matrixB, sum, numRows, numCols);
    
        cout << "\nMatrix A:" << endl;
        printMatrix(matrixA, numRows, numCols);
        cout << "\nMatrix B:" << endl;
        printMatrix(matrixB, numRows, numCols);
        cout << "\nSum (A + B):" << endl;
        printMatrix(sum, numRows, numCols);
    }
    
    void doMultiply()
    {
        int matrixA[10][10], matrixB[10][10], product[10][10];
        int rowsA, colsA, colsB;
    
        cout << "Enter number of rows for Matrix A: ";
        cin >> rowsA;
        cout << "Enter number of columns for Matrix A: ";
        cin >> colsA;
    
        cout << "\nEnter elements of Matrix A:" << endl;
    readMatrix(matrixA, rowsA, colsA);


    int rowsB = colsA;
    cout << "\nMatrix B must have " << rowsB << " rows (to match Matrix A's columns)." << endl;
    cout << "Enter number of columns for Matrix B: ";
    cin >> colsB;

    cout << "\nEnter elements of Matrix B:" << endl;
    readMatrix(matrixB, rowsB, colsB);

    multiplyMatrices(matrixA, matrixB, product, rowsA, colsA, colsB);

    cout << "\nMatrix A:" << endl;
    printMatrix(matrixA, rowsA, colsA);
    cout << "\nMatrix B:" << endl;
    printMatrix(matrixB, rowsB, colsB);
    cout << "\nProduct (A x B):" << endl;
    printMatrix(product, rowsA, colsB);
}

int main()
{
    int choice;

    cout << "Matrix Operations" << endl;
    cout << "1. Transpose a Matrix" << endl;
    cout << "2. Add Two Matrices" << endl;
    cout << "3. Multiply Two Matrices" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    cout << endl;

    if (choice == 1)
    {
        doTranspose();
    }
    else if (choice == 2)
    {
        doAdd();

    }
    else if (choice == 3)
    {
        doMultiply();
    }
    else
    {
        cout << "Invalid choice." << endl;
    }

    return 0;
}

