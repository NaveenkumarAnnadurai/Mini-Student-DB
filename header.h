#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<math.h>

typedef struct student
{
int rollno;
char name[30];
float percentage;
struct student *next;
}pro;

void addEnd(pro **);
void print(pro *);
void del(pro **);
void save(pro *);
void exit_file(pro *);
void delete_all(pro **);
void sort(pro *);
void reverse(pro *);
void mod(pro *);
