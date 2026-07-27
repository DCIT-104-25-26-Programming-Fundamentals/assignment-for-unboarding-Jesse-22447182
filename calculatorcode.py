def add(a, b):
    return a + b 

def subtract(a, b):
    return a - b 

def multiply(a, b):
    return a * b 

def divide(a, b):
    if b == 0:
        return None
    return round(a / b, 2)

def modulus(a, b):
    if b == 0:
        return None 
    return a % b 

def exponent(a, b):
    return a ** b 

def format_number(x):
    if isinstance(x, float) and x.is_integer():
        return str(int(x))
    return str(x)

def display_menu():
    print('=============================')
    print(' SIMPLE CALCULATOR')
    print('=============================')
    print('1. Addition')
    print('2. Subtraction')
    print('3. Multiplication')
    print('4 . Division')
    print('5 . Modulus')
    print('6 . Exponentiation')
    print('7 . Quit')