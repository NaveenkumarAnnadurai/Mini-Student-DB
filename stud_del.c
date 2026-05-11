#include "header.h"

void del(pro **ptr)
{
	if(*ptr==0)
	{
		printf("No records found\n");
		return;
	}
	pro *pre,*del=*ptr;
	char ch,s[20];
	printf("\033[36m r/R: press r to roll to del\n");
	printf(" n/N: press n to name to del\n\033[0m");
	scanf(" %c",&ch);
	int num,c=0;
        ch=tolower(ch);
	switch(ch)
	{
		case 'r': printf("Enter the roll num you want to del\n");
			  scanf("%d",&num);
			  while(del)
			  {
				  if(del->rollno==num)
				  { 
					  if(del==*ptr)
						  *ptr=del->next;
					  else
						  pre->next=del->next;
					  free(del);	
					  return;
				  }
				  pre=del;
				  del=del->next;
			  }
			  printf("\033[31mNo data found..\033[0m\n");
			  break;
		case 'n': printf("Enter the name you want to del\n");
			  scanf("%s",s);
			  while(del)
			  {
 			     if(strcmp(s,del->name)==0)	
                             c++;
                             del=del->next;
                          }
			  del=*ptr;
                          if(c>1)
                          {
                          while(del)
                          {
				if(strcmp(s,del->name)==0)
 				printf("%d %s %f\n",del->rollno ,del->name, del->percentage);
                                del=del->next;
			  }
 			  printf("Enter roll no to del duplicate name\n");
			  scanf("%d",&num);
                          del=*ptr;
			  while(del)
			  {
				  if(del->rollno==num)
				  { 
					  if(del==*ptr)
						  *ptr=del->next;
					  else
						  pre->next=del->next;
					  free(del);
					  return;
				  }
				  pre=del;
				  del=del->next;
			  }
                           
                          }
                          del=*ptr;
			  if(c==1){
			  while(del)
			  {
				  if(strcmp(del->name,s)==0)
				  {
					  if(del==*ptr)
						  *ptr=del->next;
					  else
						  pre->next=del->next;
					  free(del);
					  return;
				  }   
				  pre=del;
				  del=del->next;
			  } 
			  }
			  else
			  printf("\033[31mNo data found...\033[0m\n");
			  break;
		default:printf("Unknown options....\n");
	} 
}
