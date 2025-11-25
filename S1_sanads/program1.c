#include<stdio.h>
int main()
{
	int a[50],i,num,sum=0;
	printf("Enter the size of array:");
	scanf("%d",&num);
	if(num<=50)
	{
		for(i=0;i<num;i++)
		{
			printf("Enter the number:");
			scanf("%d",&a[i]);
	        }
	for(i=0;i<num;i++)
	{
		sum=sum+a[i];
	}
		printf("sum is %d\n",sum);
		return(0);
	}
        else
	printf("Values upto 50 only\n");
}
