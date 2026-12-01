//Q144: Accept a student structure as a parameter and print its members.

#include <stdio.h>

struct Student {
	char name[50];
	int rollNumber;
	float marks;
};

void printStudent(struct Student student) {
	printf("Name: %s\n", student.name);
	printf("Roll Number: %d\n", student.rollNumber);
	printf("Marks: %.2f\n", student.marks);
}

int main() {
	struct Student student;

	printf("Enter name, roll number, and marks: ");
	if (scanf("%49s %d %f",
			student.name, &student.rollNumber, &student.marks) != 3) {
		printf("Please enter a name, roll number, and marks.\n");
		return 1;
	}

	printStudent(student);
	return 0;
}
