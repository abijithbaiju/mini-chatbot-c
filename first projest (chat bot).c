#include<stdio.h>
#include<string.h>

int main()
{
    int choice;
    int studychoice;
    char replay[100];
    char info[10];

    printf("=====================================\n");
    printf("         MINI CHATBOT UI\n");
    printf("=====================================\n");
    printf("1. Psychological Help\n");
    printf("2. Study Help\n");
    printf("3. Exit\n");
    printf("=====================================\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\n=====================================\n");
            printf("       PSYCHOLOGICAL HELP\n");
            printf("=====================================\n");

            printf("Hello, I am here to help you.\n");
            printf("Please enter your problem:\n");

            scanf(" %[^\n]", replay);

            printf("\nI understand this may feel difficult.\n");
            printf("Would you like to talk to a consultant?\n");
            printf("(yes/no): ");

            scanf("%s", info);

            if(strcmp(info, "yes") == 0)
            {
                printf("\n=====================================\n");
                printf("Consultant Number: 8086907767\n");
                printf("=====================================\n");
            }
            else
            {
                printf("\nTake care. Hope you feel better.\n");
            }

            break;

        case 2:
            printf("\n=====================================\n");
            printf("            STUDY HELP\n");
            printf("=====================================\n");

            printf("1. Variables\n");
            printf("2. Loop\n");
            printf("3. Array\n");

            printf("Enter your choice: ");
            scanf("%d", &studychoice);

            switch(studychoice)
            {
                case 1:
                    printf("\nVariables are used to store values.\n");
                    printf("Example: int a = 10;\n");
                    break;

                case 2:
                    printf("\nLoop is used to repeat something.\n");
                    printf("Example:\n");
                    printf("for(i=1;i<=5;i++)\n");
                    break;

                case 3:
                    printf("\nArray is used to store many values.\n");
                    printf("Example: int a[5];\n");
                    break;

                default:
                    printf("\nWrong choice.\n");
            }

            break;

        case 3:
            printf("\n=====================================\n");
            printf("       THANK YOU - EXITING\n");
            printf("=====================================\n");
            break;

        default:
            printf("\nInvalid choice.\n");
    }

    return 0;
}
