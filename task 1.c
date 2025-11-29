#include<stdio.h>
int sum(int n)
{
	if(n==0)
     return 0;
    else
	{   
		return (n%10)+sum(n/10);
	}  
}
int main()
{   int n=0;
	printf("enter random series of digits to find sum of them?: ");
	scanf("%d", &n);
	printf("%d", sum(n));
}
