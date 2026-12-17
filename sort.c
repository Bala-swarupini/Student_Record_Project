#include "Student_Header.h"

void stud_sort(void)
{
    ST *temp=hptr;
    ST **arr;
    ST *ptr;
    ST *swap;
    char choice;
    int count=0;
    int i;
    int swapped;

    if(hptr==0 || hptr->next==0)
    {
        printf("Not Enough Records to Sort\n");
        return;
    }

    printf("N/n : Sort by Name\n");
    printf("P/p : Sort by Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&choice);

    if(choice!='N' && choice!='n' && choice!='P' && choice!='p')
    {
        printf("Invalid Choice\n");
        return;
    }

    while(temp!=0)
    {
        count++;
        temp=temp->next;
    }

    arr=(ST**)malloc(count*sizeof(ST*));

    if(arr==0)
    {
        printf("Memory Not Allocated\n");
        return;
    }

    temp=hptr;

    for(i=0;i<count;i++)
    {
        arr[i]=temp;
        temp=temp->next;
    }

    do
    {
        swapped=0;

        for(i=0;i<count-1;i++)
        {
            ptr=arr[i+1];

            if((choice=='N' || choice=='n') && strcasecmp(arr[i]->name,ptr->name)>0)
                swapped=1;
            else if((choice=='P' || choice=='p') && arr[i]->marks<ptr->marks)
                swapped=1;
            else
                continue;

            swap=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=swap;
        }

    }while(swapped==1);

    printf("\n--------------------------------------------------\n");
    printf("Roll No\tName\tMarks\tAge\n");
    printf("--------------------------------------------------\n");

    for(i=0;i<count;i++)
    {
        temp=arr[i];
        printf("%d\t%s\t%.2f\t%d\n",temp->roll,temp->name,temp->marks,temp->age);
    }

    printf("--------------------------------------------------\n");

    free(arr);

    printf("Records Sorted Successfully\n");
}
