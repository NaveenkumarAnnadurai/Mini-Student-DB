#include "header.h"

void sort(pro *ptr)
{
	if(ptr==0)
	{
		printf("No records found\n");
		return;
	}
	int c=0,i,j;
	char ch;
	pro *p2,t,*p1=ptr;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
	printf("\033[36mEnter\nr/R :sort with rollnumber\nn/N :sort with name\np/P :sort with percentage\n\033[0m");
	scanf(" %c",&ch);
	ch=tolower(ch);
	switch(ch)
	{
		case 'n':
			for(i=0; i<c; i++)
			{
				p2=p1->next;
				for(j=0; j<c-1-i; j++)
				{
					if(strcmp(p1->name,p2->name)>0)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);
						p2->percentage=t.percentage;

					}
					p2=p2->next;
				}
				p1=p1->next;
			}
                       printf("Data sorted successfully\n");
			break;
	         case 'p':for(i=0; i<c; i++)
			{
				p2=p1->next;
				for(j=0; j<c-1-i; j++)
				{
					if(p1->percentage>p2->percentage)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);
						p2->percentage=t.percentage;

					}
					p2=p2->next;
				}
				p1=p1->next;
			}
                       printf("Data sorted successfully\n");
 			break;
 			case 'r':for(i=0; i<c; i++)
			{
				p2=p1->next;
				for(j=0; j<c-1-i; j++)
				{
					if(p1->rollno>p2->rollno)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);
						p2->percentage=t.percentage;

					}
					p2=p2->next;
				}
				p1=p1->next;
			}
                       printf("Data sorted successfully\n");
 			break;
		  default:printf("Unknwon option..\n");
	}
} 

