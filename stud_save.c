#include "header.h"

void save(pro *ptr)
{
	char ch;
	FILE *fp;
	fp=fopen("student.txt","w");
	if(ptr==0)
	{
		printf("No records present\n");
		return;
	}
	while(ptr)
	{
		fprintf(fp,"%d %s %f\n",ptr->rollno ,ptr->name ,ptr->percentage);
		ptr=ptr->next;
	}
	printf("Data saved successfully\n");
	fclose(fp);
}

