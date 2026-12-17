#include "Student_Header.h"

void print(void)
{
    ST *temp;

    if(hptr == 0)
    {
        printf("\nNo Records Available\n");
        return;
    }

    printf("\n--------------------------------------------------\n");
    printf("Roll No\tName\tMarks\tAge\n");
    printf("--------------------------------------------------\n");

    temp = hptr;

    while(temp != 0)
    {
        printf("%d\t%s\t%.2f\t%d\n",temp->roll,temp->name,temp->marks,temp->age);
        temp = temp->next;
    }

    printf("--------------------------------------------------\n");
}
