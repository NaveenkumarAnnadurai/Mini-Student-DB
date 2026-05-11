#include "header.h"
void main()
{
	pro *head=0;
	char op;
	while(1)
	{
		printf("------------------------------------------\n");
		printf("\033[36m|      *****STUDENT RECORD MENU*****    |\n");
		printf("|    -------------------------------    |\n");
		printf("| a/A  : add new record                 |\n");
		printf("| d/D  : delete a record                |\n");
		printf("| s/S  : show the list                  |\n");
		printf("| m/M  : modify a record                |\n");
		printf("| v/V  : save                           |\n");
		printf("| e/E  : exit                           |\n");
		printf("| t/T  : sort the list                  |\n");
		printf("| l/L  : delete all the records         |\n");
		printf("| r/R  : reverse the list               |\033[0m\n");
		printf("------------------------------------------\n\n");
		printf(" Enter your choice:\n");  
		scanf(" %c",&op);
		op=tolower(op);
		switch(op)
		{
			case 'a':addEnd(&head); break;
			case 'd':del(&head); break;
			case 's':print(head); break;
			case 'm':mod(head); break;
			case 'v':save(head); break;
			case 'e':exit_file(head); break;
			case 't':sort(head); break;
			case 'l':delete_all(&head); break;
			case 'r':reverse(head); break;
			default :printf("Unknown option...\n");
		}
	}
}

