#include <stdio.h>
#include <string.h>

struct std {
    int rno;
    char name[40];
    float m[5];
    float sum;
    float per;
    float cgpa;
};
struct std s[50];
int n = 0;
void add();
void show();
void find_roll();
void find_name();
void sort();
 

int main() {
    int ch;
    int input_status;

    while (1) {
        printf("\n--- STUDENT MENU ---\n");
        printf("1. Add Student Data\n");
        printf("2. Display  All Data\n");
        printf("3. Search Roll No\n");
        printf("4. Search by  Name\n");
        printf("5. Sort by Marks\n");
        printf("6. Exit\n");
        printf("Option(1-6): ");
        input_status = scanf("%d", &ch);
        if (input_status != 1) {
            printf("\nNo input available. Exiting.\n");
            return 0;
        }

        switch (ch) {
            case 1:
                add();
                break;
            case 2:
                show();
                break;
            case 3:
                find_roll();
                break;
            case 4:
                find_name();
                break;
            case 5:
                sort();
                break;
            case 6:
                printf(" Thank You !!  Bye!\n");
                return 0;
            default:
                printf("Wrong option, try again.\n");
        }
    }
}


void add() {
    if (n == 50) {
        printf("Limit reached\n");
        return;
    }

    printf("\nEnter roll number: ");
    scanf("%d", &s[n].rno);

    printf("Enter student name: ");
    scanf(" %[^\n]", s[n].name);

    s[n].sum = 0;
    printf("Enter 5 subject marks:\n");
    for (int i = 0; i < 5; i++) {
        printf("Mark %d: ", i + 1);
        scanf("%f", &s[n].m[i]);
        s[n].sum = s[n].sum + s[n].m[i];
    }

    s[n].per = s[n].sum / 5.0;
    s[n].cgpa = s[n].per / 9.5;
    if (s[n].cgpa > 10.0) {
        s[n].cgpa = 10.0;
    }

    n++;
    printf("Saved successfully.\n");
}

void show() {
    if (n == 0) {
        printf("\nNo data available.\n");
        return;
    }

    printf("\nRoll\tName\t\tTotal\tPercent\tCGPA\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%s\t\t%.1f\t%.2f\t%.2f\n", s[i].rno, s[i].name, s[i].sum, s[i].per, s[i].cgpa);
    }
}

void find_roll() {
    int r, found = 0;
    printf("\nEnter roll no to find: ");
    scanf("%d", &r);

    for (int i = 0; i < n; i++) {
        if (s[i].rno == r) {
            printf("Student Found: %d - %s | Total: %.1f | CGPA: %.2f\n", s[i].rno, s[i].name, s[i].sum, s[i].cgpa);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Roll number not found.\n");
    }
}

void find_name() {
    char target[40];
    int found = 0;
    printf("\nEnter name to find: ");
    scanf(" %[^\n]", target);

    for (int i = 0; i < n; i++) {
        if (strcmp(s[i].name, target) == 0) {
            printf("Student Found: %d - %s | Total: %.1f | CGPA: %.2f\n", s[i].rno, s[i].name, s[i].sum, s[i].cgpa);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Name not found.\n");
    }
}

void sort() {
    struct std t;
    if (n == 0) {
        printf("\nNothing to sort.\n");
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].sum < s[j + 1].sum) {
                t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
        }
    }

    printf("\nSorted List (High to Low):\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%s\t\t%.1f\t%.2f\n", s[i].rno, s[i].name, s[i].sum, s[i].cgpa);
    }
}

