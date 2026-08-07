const inputReader = require('readline-sync');

function computeTotal(values) {
    let totalSum = 0;
    for (let i = 0; i < values.length; i++) {
        totalSum += values[i];
    }
    return totalSum;
}

function computeMean(values) {
    return computeTotal(values) / values.length;
}

function computePeak(values) {
    let maxVal = values[0];
    for (let i = 1; i < values.length; i++) {
        if (values[i] > maxVal) {
            maxVal = values[i];
        }
    }
    return maxVal;
}

function computeFloor(values) {
    let minVal = values[0];
    for (let i = 1; i < values.length; i++) {
        if (values[i] < minVal) {
            minVal = values[i];
        }
    }
    return minVal;
}

function startProcess() {
    const totalInputs = inputReader.questionInt('Enter total count of numbers: ');

    if (totalInputs <= 0) {
        console.log('Invalid input: Value must be a positive integer.');
        return;
    }

    const valueList = [];
    for (let i = 0; i < totalInputs; i++) {
        valueList.push(inputReader.questionInt(`Input value ${i + 1}: `));
    }

    console.log();
    console.log('Summary Output:');
    console.log(`Sum:     ${computeTotal(valueList)}`);
    console.log(`Average: ${computeMean(valueList)}`);
    console.log(`Maximum: ${computePeak(valueList)}`);
    console.log(`Minimum: ${computeFloor(valueList)}`);
}

startProcess();
