const inputReader = require('readline-sync');

function isPrimeNumber(value) {
    if (value < 2) {
        return false;
    }

    for (let factor = 2; factor * factor <= value; factor++) {
        if (value % factor === 0) {
            return false;
        }
    }

    return true;
}

function runCheck() {
    const userInput = inputReader.questionInt('Enter a number: ');

    if (isPrimeNumber(userInput)) {
        console.log(`${userInput} is a prime number.`);
    } else {
        console.log(`${userInput} is NOT a prime number.`);
    }
}

runCheck();
