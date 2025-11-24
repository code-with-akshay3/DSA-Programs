#include<stdio.h>
#define mixsize 8

void selectionsort(int [],int);
void main()
{
	int a[5],i,size;
	
	printf("enter the size of array\n");
	scanf("%d",&size);
	
	printf("enter the array element\n");
	
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	
	selectionsort(a,size);
	getch();
}

	void selectionsort(int a[],int n)
	{
		int i,j,temp,min;
		
	for(i=0;i<n;i++)
	{
		min=i;
		
		for(j=i+1;j<n;j++)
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
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
	
}
