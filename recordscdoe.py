def display_menu():
    print('=====================================')
    print('   STUDENT RECORD SYSTEM MENU')
    print('1. Add student')
    print('2. Display all students')
    print('3. Calculate average score' )
    print('4. Quit')

def add_student(students):
    name = input('Student name: ')
    student_id = int(input('Student ID: '))
    count = int(input('How many scores?? '))

    scores = []
    for i in range(count):
        scores.append(int(input(f'Enter score {i + 1}: ')))

    students.append({'name': name, 'id': student_id, 'scores': scores})
    print(f'Student "{name} added successfully.')

def display_students(students):
    if not students:
        print('No students have been added yet.')
        return
        
    print('-' * 50)
    print(f'{"Name":<15}{"ID":<12}{"Scores":<15}{"Average"}')
    print('-' * 50)
    for student in students:
        scores_str = ', '.join(str(score) for score in student['scores'])
        average = sum(student['scores']) / len(student['scores'])
        print(
            f'{student["name"]:<15}{str(student["id"]):<12}{scores_str:<15}{average:.2f}'
        )
    print('-' * 50)


def calculate_average(students):
    student_id = int(input('Enter student ID: '))
    for student in students:
        if student['id'] == student_id:
            average = sum(student['scores']) / len(student['scores'])
            print(f'{student["name"]}\'s average score: {average:.2f}')
            return
            
    print('Error: Student ID not found.')


def main():
    students = []
    while True:
        display_menu()
        choice = input('Enter your choice (1-4): ')
        
        if choice == '1':
            add_student(students)
        elif choice == '2':
            display_students(students)
        elif choice == '3':
            calculate_average(students)
        elif choice == '4':
            print('Goodbye!')
            break
        else:
            print('Error: Invalid Choice. Please enter a number from 1 to 4. ')

        print()

main()