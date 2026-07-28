def display_menu():
    print('=============================')
    print('      TO-DO LIST MENU')
    print('=============================')
    print('1. Add task')
    print('2. View tasks')
    print('3. Delete task')
    print('4. Quit')

def add_task(tasks):
    task = input('Enter task: ')
    tasks.append(task)
    print(f"Task added: '{task}'")

def view_tasks(tasks):
    if not tasks:
        print('Your list is empty. Add a task to get started!')
        return
    print('Your Tasks:')
    for i in range(len(tasks)):
        print(f'{i + 1}. {tasks[i]}')

def delete_task(tasks):
    view_tasks(tasks)
    if not tasks:
        return
    
    choice = int(input('Enter task number to delete: '))
    if choice < 1 or choice > len(tasks):
        print('Error: Invalid task number.')
        return
        
    removed = tasks.pop(choice - 1)
    print(f"Task '{removed}' has been removed.")

def main():
    tasks = []
    while True:
        display_menu()
        choice = input('Enter your choice (1-4): ')

        if choice == '1':
            add_task(tasks)
        elif choice == '2':
            view_tasks(tasks)
        elif choice == '3':
            delete_task(tasks)
        elif choice == '4':
            print('Goodbye!')
            break
        else:
            print('Error: Invalid choice. Please enter a number from 1 to 4.')

        print()

main()
