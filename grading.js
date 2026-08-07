const inputReader = require('readline-sync');

function determineGrade(mark) {
    if (mark < 0 || mark > 100) {
        return null;
    }

    if (mark >= 80) {
        return 'A';
    } else if (mark >= 70) {
        return 'B';
    } else if (mark >= 60) {
        return 'C';
    } else if (mark >= 50) {
        return 'D';
    } else {
        return 'F';
    }
}

function executeGrading() {
    const studentScore = inputReader.questionInt('Enter student score (0-100): ');
    const finalGrade = determineGrade(studentScore);

    if (finalGrade === null) {
        console.log('Error: Score must be between 0 and 100.');
    } else {
        console.log(`Grade: ${finalGrade}`);
    }
}

executeGrading();
