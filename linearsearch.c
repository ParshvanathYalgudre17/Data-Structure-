#include<stdio.h>
#include<conio.h>
int main()
{
	int k=1,loc=0,item,i;
	
	int n;
	printf("Enter No. of Elements: ");
	scanf("%d",&n);
	int arr[n];

	printf("Enter Array Elements: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	printf("Enter Element to Search: ");	
	scanf("%d",&item);
	while (loc==0 && k<=n)
	{
		if (item==arr[k])
		{
			loc=k;
		}
		k=k+1;
		printf("\nAfter Pass %d :",k-1);
		for (i=0;i<n;i++)
		{
			printf(" %d ",arr[i]);
			
		}
	}
	if (loc==0)
	{
		printf("\nItem is Not Found in Array.....");
	}	
	else
	{
		printf("\nItem is Found at Position %d ",loc+1);
	}
	return 0;
}
