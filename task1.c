#include <stdio.h>
	
int number (){
	

	int a,b;	
 	printf("give me a number");
	scanf("%d",&a);
	printf("give me an other number ");
	scanf("%d",&b);
	
	
}

int choix()
{
	int x;
	printf("~~~~~~Menu~~~~~~");
	printf("1:addition");
	printf("2:subtraction");
	printf("3:Multiplication");
	printf("4:division");
	scanf("%d",&x);
	return x;
	
}
int main()
{
	int a,b;
	float res;
	int x;
	a=number();
	b=number();
	x=choix();
	switch(x)
	{
		case 1: res=a+b; break ;
		case 2: res=a-b; break;
		case 3: res=a*b; break;
		case 4:
			if (b!=0)
			 res=(float)a/b;
			else
			{
				printf("division by zero is impossible.\n");
				return 0;
			 } break;
		default:
			printf("invalid choice._n");
			return 0;
	
		
	}
	printf("Result=%2f\n",res);
	return 0;
}
	
	

