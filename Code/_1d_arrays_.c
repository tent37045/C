#include <stdio.h>
int main()
{
//	int i = 0;
//	int sum = 0;
//	float average = 0;
//	int arr[10];
//	for (i = 0;i<10;i++)
//	{
//		scanf("%d",&arr[i]);
//	}
//	for (i = 0;i<10;i++)
//	{
//		average+=arr[i];
//	}
//	average = average / 10;
//	printf("%.2f\n",average);	
//	for (i = 0;i<10;i++)
//	{
//		if (average < arr[i])
//			sum++;	
//	}
//	printf("%d\n",sum);
	
//	int arr[10];
//	int i = 0;
//	int max = 0;
//	int min = 0;
//	int maxi = 0;
//	int mini = 0;
//	for (i=0;i<10;i++)
//		scanf("%d",&arr[i]);
//	max = arr[0];
//	maxi = 0;
//	min = arr[0];
//	mini = 0;
//	for (i=1;i<10;i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//			maxi = i;
//		}
//	}
//	for (i=1;i<10;i++)
//	{
//		if (arr[i] < min)
//		{
//			min = arr[i];
//			mini = i;
//		}
//	}
//	printf("max = %d--%d\nmin = %d--%d\n",max,maxi,min,mini);
	
		int arr[]={1,4,5,4,5,6,3,2,1,0,2,5,4,7,8,5,4,7,8,5,4,7,8,5,6,9,8,7,4,5,6,3,2,1};
	int sz = sizeof(arr) / sizeof(arr[0]);
	int i = 0;
	printf("have %d\n",sz);//计算元素个数
	for (i = 0;i < sz;i++)
		printf("%d ",arr[i]);
	return 0;
}
