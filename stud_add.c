#include "header.h"

void addEnd(pro **hp)
{
       int i,rn=1;
	pro *new=malloc(sizeof(pro));
	printf("Enter name and percentage:\n");
	scanf("%s%f",new->name,&new->percentage);
	pro *temp,*last=*hp;

	new -> next = 0;
	if(*hp == 0){
		new -> rollno = 1;
		*hp = new;
		return;
	}

	//finding largest rollno
	last = *hp;
	while(last)
	{
		if(last -> rollno > rn) 
			rn = last ->rollno;
		last = last -> next;		
	}
	for(i = 1; i<=rn; i++){
		int c = 0;
		temp = *hp;
		
		while(temp){
			if (i == temp -> rollno){
				c = 1;
			break;
			}
			temp = temp -> next;
		}

		if(c==0){
			new -> rollno = i;
			last = *hp;
			while(last -> next)
				last = last -> next;

			last -> next = new;
			return;
		}
	}
	new -> rollno = rn +1;
	last = *hp;
	while(last -> next)
		last = last -> next;

	last -> next = new;
}	

