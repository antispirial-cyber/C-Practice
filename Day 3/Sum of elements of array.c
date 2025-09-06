#include <stdio.h>
int main ()
{
	int n,sum=0;
	printf("Enter size of arrays:");
	scanf("%d", &n);

	int arr[n];
	printf("Enter %d elements: ",n);
	for (int i=0; i<n; i++) {
		scanf("%d",&arr[i]);
		sum+=arr[i];
	}
	printf("Sum of elements of array:%d\n",sum);
	return 0;
}