#include <stdio.h>
#include <string.h>

int main()
{
    char tasks[100][100];
    int choice;
    int count = 0;

    do
    {
        printf("\n====================\n");
        printf("   STUDENT PLANNER\n");
        printf("====================\n");

        printf("1. Add a new task\n");
        printf("2. View all tasks\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch(choice)
        {
            case 1:
                printf("Enter task name: ");
                fgets(tasks[count], 100, stdin);
                tasks[count][strcspn(tasks[count], "\n")] = '\0';
                count++;
                printf("Task added successfully!\n");
                break;

            case 2:
                printf("\nYour Tasks:\n");

                for(int i = 0; i < count; i++)
                {
                    printf("%d. %s\n", i + 1, tasks[i]);
                }
                break;

            case 3:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}