#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float marks;
    struct Student *next;
};

struct Student* head = NULL;

void addStudent() {
    struct Student* newnode = (struct Student*)malloc(sizeof(struct Student));

    printf("Enter Roll: ");
    scanf("%d", &newnode->roll);
    printf("Enter Name: ");
    scanf("%s", newnode->name);
    printf("Enter Marks: ");
    scanf("%f", &newnode->marks);

    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
    } else {
        struct Student* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }

    printf("Student Added!\n");
}

void displayStudents() {
    struct Student* temp = head;

    if (temp == NULL) {
        printf("No Records Found!\n");
        return;
    }

    printf("\n--- Student List (Linked List) ---\n");
    while (temp != NULL) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               temp->roll, temp->name, temp->marks);
        temp = temp->next;
    }
}

void searchStudent() {
    int r;
    printf("Enter Roll to Search: ");
    scanf("%d", &r);

    struct Student* temp = head;
    while (temp != NULL) {
        if (temp->roll == r) {
            printf("Found -> Roll: %d | Name: %s | Marks: %.2f\n",
                   temp->roll, temp->name, temp->marks);
            return;
        }
        temp = temp->next;
    }
    printf("Student Not Found!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Student Record System (Linked List) ---\n");
        printf("1. Add Student\n");
        printf("2. Display All\n");
        printf("3. Search by Roll\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) addStudent();
        else if (choice == 2) displayStudents();
        else if (choice == 3) searchStudent();
        else if (choice == 4) break;
        else printf("Invalid Choice!\n");
    }

    return 0;
}
