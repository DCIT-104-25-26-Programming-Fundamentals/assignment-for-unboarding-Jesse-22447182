const inputReader = require('readline-sync');

function displayFibonacciSequence(count) {
    if (count <= 0) {
        console.log('Error: number of terms must be a positive integer.');
        return;
    }

    let firstNum = 0;
    let secondNum = 1;
    const series = [];

    for (let index = 0; index < count; index++) {
        series.push(firstNum);
        const upcoming = firstNum + secondNum;
        firstNum = secondNum;
        secondNum = upcoming;
    }

    console.log(`Fibonacci sequence: ${series.join(' ')}`);
}

function checkFibonacciMember(val) {
    if (val < 0) {
        return false;
    }

    let firstNum = 0;
    let secondNum = 1;

    while (firstNum <= val) {
        if (firstNum === val) {
            return true;
        }

        const upcoming = firstNum + secondNum;
        firstNum = secondNum;
        secondNum = upcoming;
    }

    return false;
}

function startProcess() {
    const totalTerms = inputReader.questionInt('How many terms? ');
    displayFibonacciSequence(totalTerms);

    console.log();

    const checkValue = inputReader.questionInt('Enter a number to check: ');
    if (checkFibonacciMember(checkValue)) {
        console.log(`${checkValue} is a Fibonacci number.`);
    } else {
        console.log(`${checkValue} is NOT a Fibonacci number.`);
    }
}

startProcess();
