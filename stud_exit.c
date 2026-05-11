#include "header.h"

void exit_file(pro *ptr)
{
	char o,ch;
	FILE *fp;
	fp=fopen("student.txt","a+");
	printf("\033[36mEnter\ns/S :save and exit\ne/E :exit without saving\n\033[0m");
	scanf(" %c",&o);
	o=tolower(o);
	switch(o)
	{
		case 's':
			while(ptr)
			{
				fprintf(fp,"%d %s %f\n",ptr->rollno ,ptr->name ,ptr->percentage);
				ptr=ptr->next;
			}
			printf("Data saved successfully\n");
			fclose(fp);
			exit(0);
			break;
		case 'e':exit(0); break;
		default:printf("Unknown option...\n");
	}
}
