#include <stdio.h>
int main ()
{
	int n,orginal,rev=0,rem;
	printf("Enter a number=");
	scanf("%d",&n);

	orginal=n;
	while(n!=0)
	{	rem=n%10;
		rev=rev*10+rem;
		n/=10;
	}{
		if (rev==orginal)
			printf("A Palindrome");
		else
			printf("Not a Palindrome");
	}
	return 0;
}