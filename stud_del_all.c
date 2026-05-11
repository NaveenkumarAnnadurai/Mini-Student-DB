#include "header.h"

void delete_all(pro **ptr)
{
	if(*ptr==0)
	{
		printf("No recordsd found\n");
		return;
	}
	int c=1;
	pro *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		free(del);
		printf("Node %d is deleted\n",c++);
		sleep(1);
		del=*ptr;
	}
	printf("All the records are deleted\n");
}
