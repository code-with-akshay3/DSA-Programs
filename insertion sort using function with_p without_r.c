#include<stdio.h>
void insertion_sort(int [],int);
void main()
{
	int a[6],i,size;
	
	printf(" enter the size of array\n");
	scanf("%d",&size);
	
		printf("enter the array elements\n");
	
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	
	insertion_sort(a,size);
	getch();
}

		void insertion_sort(int a[],int n)
		{
			int temp,i,j;
			
			for(i=1;i<n;i++)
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
				
					for(i=0;i<n;i++)
					{
						printf("%d\n",a[i]);
					}
		}
