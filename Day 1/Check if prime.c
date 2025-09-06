#include <stdio.h>
int main()
{
	int n,flag=0;
	printf("Enter a number-");
	scanf("%d",&n);
	if(n<=1)
		printf("Not a prime");
	for (int i=2; i*i<=n; i++)
	{
		if (n%i==0)
		{	flag=0;
			break;
		}
		if (flag=0)
			printf("Prime\n");
		else
			printf("Not a prime\n");
		return 0;
	}
}