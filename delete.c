#include "Student_Header.h"
void stud_del(void)
{
    ST *temp=hptr;
    ST *prev=0;
    ST *ptr=hptr;
    char choice;
    char name[100];
    int num;
    int found=0;
    int roll;

    if(hptr==0)
    {
        printf("\nNo Records Available\n");
        return;
    }

    printf("R/r : Delete using Roll Number\n");
    printf("N/n : Delete using Name\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&choice);

    if(choice=='R' || choice=='r')
    {
        printf("Enter Roll Number to Delete: ");
        scanf("%d",&num);
    }
    else if(choice=='N' || choice=='n')
    {
        printf("Enter Name to Delete: ");
        scanf(" %99[^\n]",name);

        while(ptr!=0)
        {
            if(strncasecmp(ptr->name,name,strlen(name))==0)
            {
                printf("%d\t%s\t%.2f\t%d\n",ptr->roll,ptr->name,ptr->marks,ptr->age);
                found=1;
            }
            ptr=ptr->next;
        }

        if(found==0)
        {
            printf("Record Not Found\n");
            return;
        }

        printf("Enter Roll Number to Delete: ");
        scanf("%d",&num);
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    temp=hptr;
    prev=0;

    while(temp!=0)
    {
        if(temp->roll==num)
        {
            if(prev==0)
                hptr=temp->next;
            else
                prev->next=temp->next;

            free(temp);

            temp=hptr;
            roll=1;

            while(temp!=0)
            {
                temp->roll=roll;
                roll++;
                temp=temp->next;
            }

            printf("Record Deleted Successfully\n");
            return;
        }

        prev=temp;
        temp=temp->next;
    }

    printf("Record Not Found\n");
}
