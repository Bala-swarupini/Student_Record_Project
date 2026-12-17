#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<strings.h>

typedef struct Student_Details
{
	int roll;
	char name[100];
	float marks;
	int age;
	struct Student_Details* next;
}ST;

extern ST* hptr;

void add(void);
void print(void);
void search(void);
void stud_del(void);
void stud_mod(void);
void stud_save(void);
void stud_load(void);
void stud_sort(void);
