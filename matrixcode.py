from unittest import result


def read_matrix(rows, cols):
    matrix[]
    for i in range(rows):
        row = list(map(int, input(f'(Enter row {i + 1}: ').split()))
        matrix.append(row)
    return matrix 

def print_matrix(matrix):
    widths = [0] * len(matrix[0])
    for row in matrix:
        for j in range(len(row)):
            widths[j] = max(widths[j], len(str(row[j])))

        for row in matrix:
            cells = []
            for j in range(len(row)):
                cells.append(str(row[j]).rjust(widths[j]))
            print(' '.join(cells))

def transpose(matrix):
    rows = len(matrix)
    cols = len(matrix[0])
    result = []
    for j in range(cols):

        new_row = []
        for i in range(rows):
            new_row.append(matrix[i][j])
        result.append(new_row)
    return result 

def add_matrices(a, b):
    rows = len(a)
    cols = len(a[0])
    result = []
    for i in range(rows):
        new_row = []
        for j in range(cols):
            new_row.append(a[i][j] + b[i][j])
        result.append(new_row)
    return result

def multiply_matrices(a,b):
    rows_a = lens(a)
    cols_a = lens(a[0])
    cols_b = len(b[0])
    result = []
    fori in range(rows_a):
    new_row = []
    for j in range(cols_b):
        total = 0
        for k in range(cols_a):
            total += a[i][k]*b[k][j]
        new_row.append(total)
    result.append(new_row)
return result

def main():
    print('=== Part 1:Transpose a Matrix ===')
    rows = int(input('Enter a number of rows'))
    cols = input(input('Enter number of columns'))
    matrix = read_matrix(rows, cols)
    print('Original Matrix:')
    print_matrix(matrix)
    print('Transposed Matrix:')
    print_matrix(transpose(matrix))

    print()
    print('=== Part B: Add Two Matrices ===')
    rows = int(input('Enter number of rows: '))
    cols = int(input('Enter number of columns: '))
    print('Matrix A:')
    a = reaad_matrix(rows, cols)
    print('Matrix B:')
    b = read_matrix(rows, cols)
    print('Sum: ')
    print_matrix(add_matrices(a, b))

    print()
    print('=== Part C: Multiply Two Matrices ===')
    m = int(input('Enter rows of Matrix A: '))
    n = int(input('Enter columns of Matrix A (= rows of Matrix )'))