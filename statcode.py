def calculate_sum(numbers):
    total = 0
    for n in numbers:
        total += n
    return total

def calculate_average(numbers):
    return calculate_sum(numbers) / len(numbers)

def calculate_max(numbers):
    maximum = numbers[0]
    for n in numbers[1:]:
        if n > maximum:
            maximum = n
    return maximum

def calculate_min(numbers):
    minimum = numbers[0]
    for n in numbers[1:]:
        if n < minimum:
            minimum = n
    return minimum

def main():
    count = int(input('How many numbers? '))
    if count <= 0:
        print('Error: N must be a positive integer.')
        return

    numbers = []
    for i in range(count):
        numbers.append(int(input(f'Enter number {i + 1}: ')))

    print()
    print('Results:')
    print(f'Sum:       {calculate_sum(numbers)}')
    print(f'Average:   {calculate_average(numbers)}')
    print(f'Maximum:   {calculate_max(numbers)}')
    print(f'Minimum: {calculate_min(numbers)}')

main()