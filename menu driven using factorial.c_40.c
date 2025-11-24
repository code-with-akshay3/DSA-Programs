#include<stdio.h>

void main()
{
	void with_parameter_without_return();
	int without_parameter_with_return();
	void without_parameter_without_return();
	int with_parameter_with_return();
	
	int a;
	
	printf("1 : factorial with parameter without return values \n");
	
	printf("2 : factorial without parameter with return values\n");
	
	printf("3 : factorial without parameter without return values\n");
	
	printf("4 : factorial with parameter with return values\n");
	printf("chose the number for 1 to 4 :\n");

	scanf("%d",&a);
	
	switch (a)
	{
		case 1: with_parameter_without_return();
		break;
		
		case 2: without_parameter_with_return();
				int f;
				f= without_parameter_with_return();
				printf("factorial is %d\n",f);
		break;
		
		case 3: without_parameter_without_return();
		break;
		
		case 4: with_parameter_with_return();
				int z,n;
				printf("enter the number for factorial\n");
				scanf("%d",&n);
				z= with_parameter_with_return();
				printf("factorial is %d\n",z);
				break;
		
		default : printf("thank you...!\n");
		}
		
		getch();
					
	}
			
			void with_parameter_without_return()
			{
				int n;
				printf("enter the number for factorial\n");
				scanf("%d",&n);
				
				int i=1,f=1;
				
				while(i<=n)
				{
					f=f*i;
					i++;
				}
					printf("factorial of %d is %d\n",n,f);
			}
			
				int without_parameter_with_return()
				{
					int n;
					
					printf("enter the number for factorial\n");
					scanf("%d",&n);
					
					int i=1,x=1;
					
					while(i<=n)
					{
						x=x*i;
						i++;
					}
						return(x);
				}
				
				void without_parameter_without_return()
				{
					int n,i=1,f=1;
					
					printf("enter the number for factorial\n");
					scanf("%d",&n);
					
					while(i<=n)
					{
						f=f*i;
						i++;
					}
						printf("factorial of %d is %d\n",n,f);
				}
				
				int with_parameter_with_return()
				{
					int i=1,f=1,n;
					
					printf("enter the number for factorial\n");
					scanf("%d",&n);
					
					while(i<=n)
					{
						f=f*i;
						i++;
					}
						return(f);
				}
				
