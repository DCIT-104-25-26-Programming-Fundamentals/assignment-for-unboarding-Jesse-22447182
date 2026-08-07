const readline = require('readline-sync');

function displayTable(num) {
    console.log(`Multiplication Table for ${num}:`);
    for (let i = 1; i <= 12; i++) {
        let padNum = String(i).padStart(2, ' ');
        console.log(`${num} x ${padNum} = ${num * i}`);
    }
}

function displayAllTables(limit) {
    for (let i = 1; i <= limit; i++) {
        displayTable(i);
        if (i < limit) {
            console.log('--------------------------------');
        }
    }
}

function start() {
    console.log('Multiplication Table Generator');
    console.log('1. Single Table');
    console.log('2. Tables from 1 to N');
    let userChoice = readline.questionInt('Enter your choice: ');
    console.log();

    if (userChoice === 1) {
        let val = readline.questionInt('Enter a number: ');
        console.log();
        displayTable(val);
    } else if (userChoice === 2) {
        let maxVal = readline.questionInt('Enter N: ');
        console.log();

        if (maxVal <= 0) {
            console.log('Error: N must be a positive integer.');
            return;
        }

        displayAllTables(maxVal);
    } else {
        console.log('Invalid choice.');
    }
}

start();
