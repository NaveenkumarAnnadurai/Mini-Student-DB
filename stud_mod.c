#include "header.h"

void mod(pro *ptr)
{
	int i,j,num,c=0;
	char s,q,name[30],new[30];
                        pro *del=ptr;
	float f,nf;
	printf("\n\033[36mEnter which record to search for modification\n");
	printf("r/R :to search a rollno\nn/N :to search name\np/P :percentage based\n\033[0m");
	scanf(" %c",&s);
	s=tolower(s);
	switch(s)
	{
		case 'r':
			printf("\033[36mEnter the roll number:\033[0m\n");
			scanf("%d",&num);

			pro *last=ptr;
			while(last)
			{
				if(last->rollno==num)
				{
					printf("\033[36mn/N :modifying name\np/P :modifying percentage\n\033[0m");
					scanf("%c",&q);
					q=tolower(q);
					switch(q)
					{
						case 'n':
							printf("\033[36mEnter the new name\033[0m\n");
							scanf("%s",name);
							strcpy(last->name,name);
							return;

						case 'p':
							printf("\033[36mEnter the new percentage\033[0m\n");
							scanf("%f",&f);
							last->percentage=f;
							return;	
					}
				}
				last=last->next;
			}
			printf("Data not found\n");
                        break;

		  case 'n':
			printf("\033[36mEnter the existing name to change\033[0m\n");
                        scanf("%s",name);
 			while(del)
			{			
                        if(strcmp(del->name,name)==0)	
                             c++;
                             del=del->next;
                          }
			  del=ptr;
                          if(c>1)
                          {
                          while(del)
                          {
				if(strcmp(name,del->name)==0)
 				printf("%d %s %f\n",del->rollno ,del->name, del->percentage);
                                del=del->next;
			  }
 			  printf("\033[36mEnter rollno to modify the name\033[0m\n");
			  scanf("%d",&num);
                          del=ptr;
			  while(del)
			  {
				  if(del->rollno==num)
				  {
                                        printf("\033[36mEnter the new name to change\033[0m\n");
					scanf(" %s",new);
					strcpy(del->name,new); 
                                        return;
				  }
				  del=del->next;
			  }
                          }
                          del=ptr;
			  if(c==1)
                          {
			  while(del)
			  {
				  if(strcmp(del->name,name)==0)
				  {
                                        printf("\033[36mEnter the new name to change\033[0m\n");
					scanf(" %s",new);
 					strcpy(del->name,new);
					return;
				  }   
				  del=del->next;
			  } 
			  }                       
                         if(c==0)
                           printf("\033[31mName not found\033[0m\n");
                           break;

		case 'p':
			printf("\033[36mEnter the existing percentage to change\033[0m\n");
			scanf("%f",&f);
 			while(del)
			{			
                        if(del->percentage==f)	
                             c++;
                             del=del->next;
                          }
			  del=ptr;
                          if(c>1)
                          {
                          while(del)
                          {
				if(f==del->percentage)
 				printf("%d %s %f\n",del->rollno ,del->name, del->percentage);
                                del=del->next;
			  }
 			  printf("\033[36mEnter rollno to modify the percentage\033[0m\n");
			  scanf("%d",&num);
                          del=ptr;
			  while(del)
			  {
				  if(del->rollno==num)
				  {
                                        printf("\033[36mEnter the new percentage to change\033[0m\n");
					scanf("%f",&nf);
					del->percentage=nf; 
                                        return;
				  }
				  del=del->next;
			  }
                          }
                          del=ptr;
			  if(c==1)
                          {
			  while(del)
			  {
				  if(del->percentage==f)
				  {
                                        printf("\033[36mEnter the new percentage to change\033[0m\n");
					scanf("%f",&nf);
 					del->percentage=nf;
					return;
				  }   
				  del=del->next;
			  } 
			  }                       
                         if(c==0)
                           printf("\033[31mPercentage not found\033[0m\n");
                           break;
	}
}  

