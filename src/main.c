
#include <stdio.h>

int main(void)
{
    int choice;

    while (1)
    {
        printf("\n================================\n");
        printf("    SMART DAILY LIFE MANAGER\n");
        printf("================================\n");

        printf("1. Daily Task Manager\n");
        printf("2. Expense Tracker\n");
        printf("3. Habit Tracker\n");
        printf("4. Productivity Report\n");
        printf("5. Exit\n");

        printf("================================\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Daily Task Manager selected.\n");
                break;

            case 2:
                printf("Expense Tracker selected.\n");
                break;

            case 3:
                printf("Habit Tracker selected.\n");
                break;

            case 4:
                printf("Productivity Report selected.\n");
                break;

            case 5:
                printf("Thank you for using our application!\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
