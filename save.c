#include "Student_Header.h"

void stud_save(void)
{
    ST *temp=hptr;
    ST node;
    FILE *fp;

    fp=fopen("student.dat","wb");
    if(fp==0)
    {
        printf("File Cannot Be Opened\n");
        return;
    }

    while(temp!=0)
    {
        node=*temp;
        node.next=0;
        fwrite(&node,sizeof(ST),1,fp);
        temp=temp->next;
    }

    fclose(fp);
    printf("Records Saved Successfully\n");
}

void stud_load(void)
{
    ST *temp;
    ST *node;
    FILE *fp;

    fp=fopen("student.dat","rb");
    if(fp==0)
        return;

    while(1)
    {
        temp=(ST*)malloc(sizeof(ST));
        if(temp==0)
        {
            printf("Mem not allocated\n");
            fclose(fp);
            return;
        }

        if(fread(temp,sizeof(ST),1,fp)!=1)
        {
            free(temp);
            break;
        }

        temp->next=0;
        if(hptr==0)
            hptr=temp;
        else
        {
            node=hptr;
            while(node->next!=0)
                node=node->next;
            node->next=temp;
        }
    }

    fclose(fp);
}
