#include<stdio.h>
#define mixsize 8
void main()
{
	int a[mixsize],i,min,temp,j,*p;
	
	printf("enter the array element\n");
	
	for(i=0;i<mixsize;i++)
	{
		scanf("%d",&a[i]);
	}
	
	p=&a[0];
	
	for(i=0;i<mixsize;i++)
	{
		min=i;
		
		for(j=i+1;j<mixsize;j++)
		{
			if(a[j]<a[min])
			{
				min=j;
			}
		}
		
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	
	printf("sorted array are in\n");
	for(i=0;i<mixsize;i++)
	{
		printf("%d\n",*p);
		p++;
	}
	
	getch();
}
