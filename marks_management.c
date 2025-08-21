#include <stdio.h>

void inputMarks(int marks[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter mark for student %d: ", i + 1);
        while (scanf("%d", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100) {
            printf("Invalid mark! Enter a valid mark (0-100) for student %d: ", i + 1);
            while (getchar() != '\n'); // clear buffer
        }
    }
}

double calculateAverage(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return (double)sum / n;
}

int findHighest(int marks[], int n) {
    int max = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > max) {
            max = marks[i];
        }
    }
    return max;
}

int findLowest(int marks[], int n) {
    int min = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < min) {
            min = marks[i];
        }
    }
    return min;
}

int main() {
    int choice;
    do {
        int n;
        printf("Enter number of students: ");
        while (scanf("%d", &n) != 1 || n <= 0) {
            printf("Invalid input! Enter a positive number of students: ");
            while (getchar() != '\n');
        }

        int marks[n];
        inputMarks(marks, n);

        printf("\nMarks entered: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", marks[i]);
        }

        printf("\nAverage mark: %.2lf\n", calculateAverage(marks, n));
        printf("Highest mark: %d\n", findHighest(marks, n));
        printf("Lowest mark: %d\n", findLowest(marks, n));

        printf("\nDo you want to enter marks for another class? (1 = Yes, 0 = No): ");
        scanf("%d", &choice);
        while (choice != 0 && choice != 1) {
            printf("Invalid choice! Enter 1 for Yes or 0 for No: ");
            scanf("%d", &choice);
        }
        printf("\n");
    } while (choice == 1);

    printf("Thank you for using the Student Marks Management System!\n");
    return 0;
}
