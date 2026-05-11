#include "header.h"

void reverse(pro *ptr)
{
	printf("*************************\n");
	pro *p=ptr;
	int c=0,i,j;
	if(ptr==0)
	{
		printf("No records found\n");
		printf("*************************\n");
		return;
	}
	while(p)
	{
		c++;
		p=p->next;
	}
	for(i=0; i<c; i++)
	{
		p=ptr;
		for(j=0; j<c-1-i; j++)
			p=p->next;
		printf("%d %s %f\n",p->rollno,p->name,p->percentage);
	}
	printf("*************************\n");
}
