//Q142: Store details of 5 students in a struct array and print them.

#include <stdio.h>

struct Student {
	char name[50];
	int rollNumber;
	float marks;
};

int main() {
	struct Student students[5];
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

	printf("\nStudent details:\n");
	for (i = 0; i < 5; i++) {
		printf("%d. Name: %s, Roll Number: %d, Marks: %.2f\n",
				i + 1,
				students[i].name,
				students[i].rollNumber,
				students[i].marks);
	}

	return 0;
}
