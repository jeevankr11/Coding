#include <stdio.h>
#include <string.h>

#define MAX 100
// Define the structure for an Employee
struct Employee {
    int emp_id;
    char name[50];
    char dept[50];
    float salary;
    char position[50];
    char doj[20];
};

// Global database array and record counter
struct Employee db[MAX];
int count = 0;

// Function to Create a New Record
void createRecord() {
    if (count >= MAX) {
        printf("\nDatabase is full!\n");
        return;
    }
    printf("\n--- Create New Record ---\n");
    printf("Enter Employee ID: ");
    scanf("%d", &db[count].emp_id);
    printf("Enter Name: ");
    scanf(" %[^\n]", db[count].name);
    printf("Enter Department: ");
    scanf(" %[^\n]", db[count].dept);
    printf("Enter Salary: ");
    scanf("%f", &db[count].salary);
    printf("Enter Position: ");
    scanf(" %[^\n]", db[count].position);
    printf("Enter Date of Joining (DD-MM-YYYY): ");
    scanf(" %[^\n]", db[count].doj);
    
    count++;
    printf("Record created successfully!\n");
}

// Function to Display all Records
void displayRecords() {
    if (count == 0) {
        printf("\nNo records found in the database.\n");
        return;
    }
    printf("\n--- Employee Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Dept: %s | Position: %s | Salary: %.2f | DOJ: %s\n", 
               db[i].emp_id, db[i].name, db[i].dept, db[i].position, db[i].salary, db[i].doj);
    }
}

// Function to Modify an existing Record
void modifyRecord() {
    int search_id, i, found = 0;
    printf("\nEnter Employee ID to modify: ");
    scanf("%d", &search_id);
    for (i = 0; i < count; i++) {
        if (db[i].emp_id == search_id) {
            found = 1;
            printf("Enter New Name: ");
            scanf(" %[^\n]", db[i].name);
            printf("Enter New Department: ");
            scanf(" %[^\n]", db[i].dept);
            printf("Enter New Salary: ");
            scanf("%f", &db[i].salary);
            printf("Enter New Position: ");
            scanf(" %[^\n]", db[i].position);
            printf("Record modified successfully!\n");
            break;
        }
    }
    if (!found) {
        printf("Employee ID not found.\n");
    }
}

// Function to Delete a Record
void deleteRecord() {
    int search_id, i, j, found = 0;
    printf("\nEnter Employee ID to delete: ");
    scanf("%d", &search_id);
    
    for (i = 0; i < count; i++) {
        if (db[i].emp_id == search_id) {
            found = 1;
            // Shift elements to the left to delete the record
            for (j = i; j < count - 1; j++) {
                db[j] = db[j + 1];
            }
            count--;
            printf("Record deleted successfully!\n");
            break;
        }
    }
    if (!found) {
        printf("Employee ID not found.\n");
    }
}

int main() {
    int choice;
    do {
        printf("\n=== Small Office Employee Database ===\n");
        printf("1. Create a New Record\n");
        printf("2. Read/List Records\n");
        printf("3. Modify a Record\n");
        printf("4. Delete a Record\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: createRecord(); break;
            case 2: displayRecords(); break;
            case 3: modifyRecord(); break;
            case 4: deleteRecord(); break;
            case 5: printf("Exiting application...\n"); break;
            default: printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 5);
    
    return 0;
}