#include"Student_Header.h"

void add(void)
{
	ST* ptr=hptr;
	ST* temp;
	ST* node=0;
	int roll_num=1;

	temp = (ST*)malloc(sizeof(ST));
	if(temp==0)
	{
		printf("Mem not allocated to New Node!!\n");
		return;
	}

	printf("Enter Student Name, Marks, Age:");
	scanf(" %99[^\n]", temp->name);
	scanf("%f%d", &temp->marks, &temp->age);

	while(ptr!=0)
	{
		if(ptr->roll==roll_num)
		{
			roll_num++;
			ptr=hptr;
			continue;
		}
		ptr=ptr->next;
	}

	temp->roll=roll_num;
	temp->next=0;

	if(hptr==0)
	{
		hptr=temp;
	}
	else
	{
		ptr=hptr;
		while(ptr!=0)
		{
			node=ptr;
			ptr=ptr->next;
		}
		node->next=temp;
	}

	printf("Record Added Successfully. Roll Number: %d\n",temp->roll);
}
