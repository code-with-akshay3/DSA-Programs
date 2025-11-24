#include<stdio.h>
void main()
{
	int a[6],i,k,mid,low,high,f=0,n=6,*p;
	
	printf("enter the array elements\n");
	
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	p=&a[0];
				
	printf("enter the search elements\n");
	scanf("%d",&k);
	
	low=0;high=n-1;
	
	while(low<=high)
	{
		mid=(low+high)/2;
	
	if(k==a[mid])
	{
		f=1;
		break;
	}
	else if(k>a[mid])
	{
		low=mid+1;
	}
	else
	{
		high=mid-1;
	}
}
	

	if(f==1)
	{
		printf("array element is present\n");
		printf("it is present at [%d]index number",a[i+1]);
	}
	
		else
		{
		printf("array element is not present\n");	
		}
		
			
getch();

}


