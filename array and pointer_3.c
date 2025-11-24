#include<stdio.h>
int main()
{
	int a[5],i,*p;
	printf("enter the elements\n");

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
		
		getch();
}
