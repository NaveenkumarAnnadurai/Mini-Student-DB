#include "header.h"
void print(pro *ptr)
{
	printf("************************\n");
	if(ptr==0)
	{
		printf("No records are present\n");
		printf("************************\n");
		return;
	}
	while(ptr)
	{
		printf(" %d %s %f\n",ptr->rollno,ptr->name ,ptr->percentage);
		ptr=ptr->next;
	}
	printf("************************\n");
}
