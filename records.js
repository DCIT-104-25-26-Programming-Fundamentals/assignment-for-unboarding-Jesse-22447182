const readline = require('readline-sync');

function getAverage(marks) {
    let sum = 0;
    for (let i = 0; i < marks.length; i++) {
        sum += marks[i];
    }
    return sum / marks.length;
}

function createStudent(list) {
    let studentName = readline.question('Student name: ');
    let studentId = readline.questionInt('Student ID: ');
    let numScores = readline.questionInt('How many scores? ');

    let marksList = [];
    for (let i = 0; i < numScores; i++) {
        marksList.push(readline.questionInt(`Enter score ${i + 1}: `));
    }

    list.push({ name: studentName, id: studentId, scores: marksList });
    console.log(`Student "${studentName}" added successfully.`);
}

function showStudents(list) {
    if (list.length === 0) {
        console.log('No students have been added yet.');
        return;
    }

    console.log('-'.repeat(50));
    console.log(`${'Name'.padEnd(15)}${'ID'.padEnd(12)}${'Scores'.padEnd(15)}Average`);
    console.log('-'.repeat(50));

    for (let item of list) {
        let marksStr = item.scores.join(', ');
        let avg = getAverage(item.scores);
        console.log(
            `${item.name.padEnd(15)}${String(item.id).padEnd(12)}${marksStr.padEnd(15)}${avg.toFixed(2)}`
        );
    }
    console.log('-'.repeat(50));
}

function showStudentAverage(list) {
    let searchId = readline.questionInt('Enter student ID: ');

    for (let item of list) {
        if (item.id === searchId) {
            let avg = getAverage(item.scores);
            console.log(`${item.name}'s average score: ${avg.toFixed(2)}`);
            return;
        }
    }

    console.log('Error: Student ID not found.');
}

function printMenu() {
    console.log('1. Add student');
    console.log('2. Display all students');
    console.log('3. Calculate average score');
    console.log('4. Quit');
}

function main() {
    let records = [];

    while (true) {
        printMenu();
        let selection = readline.question('Enter your choice (1-4): ');

        if (selection === '1') {
            createStudent(records);
        } else if (selection === '2') {
            showStudents(records);
        } else if (selection === '3') {
            showStudentAverage(records);
        } else if (selection === '4') {
            console.log('Goodbye!');
            break;
        } else {
            console.log('Error: Invalid choice. Please enter a number from 1 to 4.');
        }

        console.log();
    }
}

main();
