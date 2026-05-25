#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Task {
    int id;
    char task[100];
    int completed;
};

struct Task tasks[MAX];
int count = 0;

// Function to add task
void addTask() {
    printf("\nEnter Task: ");
    getchar();
    fgets(tasks[count].task, sizeof(tasks[count].task), stdin);

    tasks[count].id = count + 1;
    tasks[count].completed = 0;

    count++;

    printf("✅ Task Added Successfully!\n");
}

// Function to view tasks
void viewTasks() {
    if (count == 0) {
        printf("\nNo Tasks Available!\n");
        return;
    }

    printf("\n====== TODO LIST ======\n");

    for (int i = 0; i < count; i++) {
        printf("%d. %s", tasks[i].id, tasks[i].task);

        if (tasks[i].completed)
            printf(" [Completed]");
    }
}

// Function to mark task complete
void completeTask() {
    int id;

    printf("\nEnter Task ID to Complete: ");
    scanf("%d", &id);

    if (id > 0 && id <= count) {
        tasks[id - 1].completed = 1;
        printf("✅ Task Marked as Completed!\n");
    } else {
        printf("❌ Invalid Task ID!\n");
    }
}

// Function to delete task
void deleteTask() {
    int id;

    printf("\nEnter Task ID to Delete: ");
    scanf("%d", &id);

    if (id > 0 && id <= count) {

        for (int i = id - 1; i < count - 1; i++) {
            tasks[i] = tasks[i + 1];
            tasks[i].id = i + 1;
        }

        count--;

        printf("🗑 Task Deleted Successfully!\n");
    } else {
        printf("❌ Invalid Task ID!\n");
    }
}

int main() {
    int choice;

    while (1) {

        printf("\n\n===== TODO LIST MENU =====\n");
        printf("1. Add Task\n");
        printf("2. View Tasks\n");
        printf("3. Complete Task\n");
        printf("4. Delete Task\n");
        printf("5. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                completeTask();
                break;

            case 4:
                deleteTask();
                break;

            case 5:
                printf("👋 Exiting Program...\n");
                exit(0);

            default:
                printf("❌ Invalid Choice!\n");
        }
    }

    return 0;
}