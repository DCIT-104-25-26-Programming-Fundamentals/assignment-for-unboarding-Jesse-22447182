def print_table(number):
    print(f'Multiplication Table for {number}:')
    for i in range(1, 13):
        print(f'{number} x {i:<2} = {number * i}')

def print_tables(n):
    for number in range(1, n + 1):
        print_table(number)
        if number != n:
            print('-' * 27)

def main():
    number = int(input('Enter a number: '))
    if number <= 0:
        print('Error: Number must be a positive integer.')
        return
    print_table(number)

    print()

    n = int(input('Enter N: '))
    if n <= 0:
        print('Error: N must be a positive integer.')
        return
    print_tables(n)

main()
