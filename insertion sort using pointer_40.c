#include<stdio.h>
#define maxsize 8

void main()
{
	int a[maxsize],i,j,temp,*p;
	
	printf("enter the array elements\n");
	
		for(i=0;i<maxsize;i++)
		{
			scanf("%d",&a[i]);
		}
			p=&a[0];
		
			for(i=1;i<maxsize;i++)
			{
				j=i-1;
				temp=a[i];
				
					while(j>=0 && temp<a[j])
					{
						a[j+1]=a[j];
						j--;
					}
						a[j+1]=temp;
			}
			
				printf("sorted array are in\n");
				
					for(i=0;i<maxsize;i++)
					{
						printf("%d\n",*p);
						p++;
					}
		getch();
}
