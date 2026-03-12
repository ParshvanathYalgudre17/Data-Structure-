#include<stdio.h>
#include<conio.h>
int main()
{
	int k=1,beg,end,mid,item,i;
	
	int n;
	printf("Enter No. of Elements: ");
	scanf("%d",&n);
	int arr[n];

	printf("Enter Array Elements in Incresing Order: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	printf("Enter Element to Search: ");	
	scanf("%d",&item);
	
	beg=1;
	end=n;
	mid=beg+end/2;
	while (beg<=end && arr[mid]!=item)
	{
		if(item<arr[mid])
			end=mid-1;
		else
			beg=mid+1;
		mid=beg+end/2;
	}
	
	if(arr[mid]==item)
	{
		printf("%d is located of %d ",mid+1,item);
	}
	else
	{
		printf("Search is unsuccessfull");
	}
	getch();	
}
