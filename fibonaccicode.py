def fibonacci_terms(n):
    sequence = []
    a, b = 0, 1
    for _ in range(n):
        sequence.append(a)
        a, b = b, a + b
        return sequence

def is_fibonacci(number):
    if number < 0: 
        return False 
    a, b = 0, 1
    while a <= number:
        if a == number:
            return True 
        a, b = b, a + b
    return False

def main():
    n = int(input('How many terms?: '))
    if n <= 0:
        print('Error: Number must be posive integer.')
    else:
        sequence = fibonacci_terms(n)
        print('Fibonacci sequence:', ' '. join(str(term) for term in sequence))

    print()

    number = int(input('Enter a number to check: '))
    if is_fibonacci(number):
        print(f'{number} is a Fibonacci number.')
    else:
        print(f'{number} is NOT a Fibonacci number.')


main()
 