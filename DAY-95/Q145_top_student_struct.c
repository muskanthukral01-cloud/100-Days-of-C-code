//Q145: Return a structure containing the top student's details.

#include <stdio.h>

struct Student {
	char name[50];
	int rollNumber;
	float marks;
};

struct Student findTopStudent(struct Student students[], int size) {
	int i;
	int topIndex = 0;

	for (i = 1; i < size; i++) {
		if (students[i].marks > students[topIndex].marks) {
			topIndex = i;
		}
	}

	return students[topIndex];
}

int main() {
	struct Student students[5];
	struct Student topStudent;
	int i;

	printf("Enter details for 5 students (name roll_number marks):\n");
	for (i = 0; i < 5; i++) {
		printf("Student %d: ", i + 1);
		if (scanf("%49s %d %f",
				students[i].name,
				&students[i].rollNumber,
				&students[i].marks) != 3) {
			printf("Please enter a name, roll number, and marks.\n");
			return 1;
		}
	}

	topStudent = findTopStudent(students, 5);

	printf("\nTop student's details:\n");
	printf("Name: %s\n", topStudent.name);
	printf("Roll Number: %d\n", topStudent.rollNumber);
	printf("Marks: %.2f\n", topStudent.marks);

	return 0;
}
