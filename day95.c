Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

// Function returning a structure
struct Student findTopper(struct Student s[], int n) {
    int i, max = 0;

    for (i = 1; i < n; i++) {
        if (s[i].marks > s[max].marks) {
            max = i;
        }
    }

    return s[max];
}

int main() {
    struct Student s[3];
    struct Student top;
    int i;

    // Input student details
    for (i = 0; i < 3; i++) {
        printf("Enter name, roll number and marks: ");
        scanf("%s %d %d", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    // Function returns the top student's structure
    top = findTopper(s, 3);

    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           top.name, top.roll_no, top.marks);

    return 0;
}