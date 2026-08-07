const readline = require('readline-sync');

function printMenu() {
    console.log('==============================');
    console.log('       TO-DO LIST MENU');
    console.log('==============================');
    console.log('1. Add task');
    console.log('2. View tasks');
    console.log('3. Delete task');
    console.log('4. Quit');
}

function createTask(items) {
    let inputTask = readline.question('Enter task: ');
    items.push(inputTask);
    console.log(`Task added: "${inputTask}"`);
}

function showTasks(items) {
    if (items.length === 0) {
        console.log('Your list is empty. Add a task to get started!');
        return;
    }

    console.log('Your Tasks:');
    for (let idx = 0; idx < items.length; idx++) {
        console.log(`${idx + 1}. ${items[idx]}`);
    }
}

function removeTask(items) {
    showTasks(items);
    if (items.length === 0) {
        return;
    }

    let selection = readline.questionInt('Enter task number to delete: ');
    if (selection < 1 || selection > items.length) {
        console.log('Error: Invalid task number.');
        return;
    }

    let itemDeleted = items[selection - 1];
    items.splice(selection - 1, 1);
    console.log(`Task "${itemDeleted}" has been removed.`);
}

function main() {
    let todoList = [];

    while (true) {
        printMenu();
        let userAction = readline.question('Enter your choice (1-4): ');

        if (userAction === '1') {
            createTask(todoList);
        } else if (userAction === '2') {
            showTasks(todoList);
        } else if (userAction === '3') {
            removeTask(todoList);
        } else if (userAction === '4') {
            console.log('Goodbye!');
            break;
        } else {
            console.log('Error: Invalid choice. Please enter a number from 1 to 4.');
        }

        console.log();
    }
}

main();
