//Q143: Find and print the student with the highest marks.

#include <stdio.h>

struct Student {
	char name[50];
	int rollNumber;
	float marks;
};

int main() {
	struct Student students[5];
	int i, highestIndex = 0;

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

	for (i = 1; i < 5; i++) {
		if (students[i].marks > students[highestIndex].marks) {
			highestIndex = i;
		}
	}

	printf("\nStudent with highest marks:\n");
	printf("Name: %s\n", students[highestIndex].name);
	printf("Roll Number: %d\n", students[highestIndex].rollNumber);
	printf("Marks: %.2f\n", students[highestIndex].marks);

	return 0;
}
