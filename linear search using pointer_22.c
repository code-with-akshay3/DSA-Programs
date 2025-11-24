#include<stdio.h>
void main()
{
	int a[5],i,k,f=0,*p;
	printf("enter the elemnts\n");
	
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	
	p=&a[0];
	
	printf("array elements are in\n");
	
	for(i=0;i<5;i++)
	{
		printf("%d\n",*p);
		p++;
	}
	
	printf("enter the search elements\n");
	scanf("%d",&k);
	
	for(i=0;i<5;i++)
	{
		if(k==a[i])
		{
			f=1;
			break;
		}
	}
	
	if(f==1)
	{
		printf("it is present\n");
		printf("the array element present in a[%d]",i);
	}
	else
	{
		printf("is not present in array element\n");
	}
	
	getch();
}
