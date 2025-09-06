#include <stdio.h>
int main ()
{
	int n;
	printf("Enter the length of array:");
	scanf("%d", &n);

	int arr[n];
	printf("Enter %d number of element:\n",n);

	for(int i=0; i<n; i++)
	{
		scanf("%d",&arr[i]);
	}
	int max =arr[0];
	for(int i=1; i<n; i++)
	{
		if (max<arr[i])
			max=arr[i];
	}
	printf("Maximum array: %d\n", max);


	return 0;
}