#include "Student_Header.h"

void search(void)
{
    ST *temp = hptr;
    char ch;
    char name[100];
    int num;
    int found = 0;

    if(temp == 0)
    {
        printf("\nNo Records Available\n");
        return;
    }

    printf("\nR/r : Search using Roll Number\n");
    printf("N/n : Search using Name\n");

    printf("\nEnter Your Choice: ");
    scanf(" %c", &ch);

    if(ch == 'R' || ch == 'r')
    {
        printf("Enter Roll Number: ");
        scanf("%d", &num);

        while(temp != 0)
        {
            if(temp->roll == num)
            {
                printf("\nRoll No\tName\tMarks\tAge\n");
                printf("%d\t%s\t%.2f\t%d\n", temp->roll, temp->name, temp->marks, temp->age);
                found = 1;
                break;
            }

            temp = temp->next;
        }
    }
    else if(ch == 'N' || ch == 'n')
    {
        printf("Enter Student Name: ");
        scanf(" %99[^\n]", name);

        while(temp != 0)
        {
            if(strncasecmp(temp->name, name,strlen(name)) == 0)
            {
                printf("\nRoll No\tName\tMarks\tAge\n");
                printf("%d\t%s\t%.2f\t%d\n", temp->roll, temp->name, temp->marks, temp->age);
                found = 1;
            }

            temp = temp->next;
        }
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    if(found == 0)
        printf("\nRecord Not Found\n");
}
