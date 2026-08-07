const inputReader = require('readline-sync');

function performAddition(x, y) {
    return x + y;
}

function performSubtraction(x, y) {
    return x - y;
}

function performMultiplication(x, y) {
    return x * y;
}

function performDivision(x, y) {
    if (y === 0) {
        return null;
    }
    return x / y;
}

function performRemainder(x, y) {
    if (y === 0) {
        return null;
    }
    return x % y;
}

function performPower(x, y) {
    return x ** y;
}

function displayMenu() {
    console.log('====================================');
    console.log('          CONSOLE CALCULATOR       ');
    console.log('====================================');
    console.log('1. Addition');
    console.log('2. Subtraction');
    console.log('3. Multiplication');
    console.log('4. Division');
    console.log('5. Remainder');
    console.log('6. Exponentiation');
    console.log('7. Exit');
}

function startCalculator() {
    while (true) {
        displayMenu();
        const selection = inputReader.questionInt('Select an operation (1-7): ');

        if (selection === 7) {
            console.log();
            console.log('Goodbye!');
            break;
        }

        if (selection < 1 || selection > 6) {
            console.log();
            console.log('Error: invalid choice. Please enter 1-7.');
            console.log();
            continue;
        }

        const num1 = inputReader.questionFloat('Enter first number : ');
        const num2 = inputReader.questionFloat('Enter second number: ');

        let operator;
        let output;

        if (selection === 1) {
            operator = '+';
            output = performAddition(num1, num2);
        } else if (selection === 2) {
            operator = '-';
            output = performSubtraction(num1, num2);
        } else if (selection === 3) {
            operator = '*';
            output = performMultiplication(num1, num2);
        } else if (selection === 4) {
            operator = '/';
            output = performDivision(num1, num2);
        } else if (selection === 5) {
            operator = '%';
            output = performRemainder(num1, num2);
        } else {
            operator = '**';
            output = performPower(num1, num2);
        }

        if (output === null) {
            console.log();
            console.log('Error: Cannot divide by zero.');
            console.log();
            continue;
        }

        console.log(`Result: ${num1.toFixed(2)} ${operator} ${num2.toFixed(2)} = ${output.toFixed(2)}`);
        console.log();
    }
}

startCalculator();
