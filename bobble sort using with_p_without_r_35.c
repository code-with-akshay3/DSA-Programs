	
				#include<stdio.h>
				
				void bobblesort(int [],int);
				void main()
				{
					int a[5],i,n=5;
					 
					 printf("enter the size of array\n");
					 scanf("%d",&n);
					 
					 printf("enter the array elements\n");
					 
					for(i=0;i<n;i++)
					{
						scanf("%d",&a[i]);
					}
					
					printf("array elements are in\n");	
					for(i=0;i<5;i++)
			    	{
				    	printf("%d\n",a[i]);
				    }
				    
				    bobblesort(a,n);
				    getch();
				}	
					
					void bobblesort(int a[],int n)
					{
						int i,j;
			
					for(i=0;i<n-1;i++)
					{
						for(j=0;j<n-i-1;j++)
						{
							if(a[j] > a[j+1])
							{
								int t;
								t=a[j];
								a[j]=a[j+1];
								a[j+1]=t;
							}
						}
					}
				
				printf(" sorted array elements are in\n");
					for(i=0;i<5;i++)
			    	{
				    	printf("%d\n",a[i]);
				    }
				
				}
