#include "Student_Header.h"

void stud_mod(void)
{
    ST *temp=hptr;
    ST *ptr=hptr;
    char choice;
    char field;
    char name[100];
    int num;
    int age;
    int found=0;
    float marks;

    if(hptr==0)
    {
        printf("\nNo Records Available\n");
        return;
    }

    printf("R/r : Roll Number\n");
    printf("N/n : Name\n");
    printf("P/p : Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&choice);

    if(choice=='R' || choice=='r')
    {
        printf("Enter Roll Number: ");
        scanf("%d",&num);
    }
    else if(choice=='N' || choice=='n')
    {
        printf("Enter Name: ");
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
        printf("Enter Roll Number: ");
        scanf("%d",&num);
    }
    else if(choice=='P' || choice=='p')
    {
        printf("Enter Percentage: ");
        scanf("%f",&marks);
        while(ptr!=0)
        {
            if(ptr->marks==marks)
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
        printf("Enter Roll Number: ");
        scanf("%d",&num);
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    temp=hptr;
    found=0;
    while(temp!=0)
    {
        if(temp->roll==num)
        {
            found=1;
            break;
        }
        temp=temp->next;
    }

    if(found==0)
    {
        printf("Record Not Found\n");
        return;
    }

    printf("N/n : Modify Name\n");
    printf("P/p : Modify Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&field);

    if(field=='N' || field=='n')
    {
        printf("Enter New Name: ");
        scanf(" %99[^\n]",temp->name);
    }
    else if(field=='P' || field=='p')
    {
        printf("Enter New Percentage: ");
        scanf("%f",&temp->marks);
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    printf("Record Modified Successfully\n");
}
