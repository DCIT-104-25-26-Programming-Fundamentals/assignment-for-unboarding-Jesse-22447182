def is_prime(n):
    if n < 2:
        return False
    for i in range(2, int(n ** 0.5) + 1):
        if n % i == 0:
            return False 
    return True 


def main():
    number = int(input('Enter a number: '))
    if is_prime(number):
        print(f'Yes, {number} is a prime number.')
    else: 
        print(f'Sorry, {number} is not a prime number.')


main() 