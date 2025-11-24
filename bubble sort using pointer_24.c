	
				#include<stdio.h>
				void main()
				{
					int a[5],*p,i,j,n=5;
					 
					 printf("enter the array elements\n");
					 
					for(i=0;i<5;i++)
					{
						scanf("%d",&a[i]);
					}
					
					p=&a[0];
					
					printf(" sorted array elements are in\n");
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
					
					for(i=0;i<5;i++)
				{
					printf("%d\n",*p);
					p++;
				}
					getch();
				}
