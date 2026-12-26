// #include <stdio.h>
// int main (void)
// {
// 	int a [6];
// 	int sum = 0;
// 	int i = 0;
// 	int *p;
// 	p = a;
// // 输入数组
// 	for (i=0;i<6;i++)
// 	{
// 		scanf("%d",p + i);
// 	}
// 	p = a;   // 指针指向数组首地址
// 	// 利用指针遍历累加
// 	for (i=0;i<6;i++)
// 	{
// 		sum += *(p+i);
// 	}
// 	printf("%d\n", sum);
// 	return 0;
// }

// #include <stdio.h>
// int main (void)
// {
// 	int arr [3][2]={0};
// 	int i,j,max;

// 	int *q;
// 	q = &arr [0][0];
// // 输入数组
// 	for (i=0;i<3;i++)
// 	{
// 		for (j=0;j<2;j++)
// 		{
// 			scanf("%d",(q + i * 2 + j));
// 		}
// 	}
// 	q = &arr [0][0];
// 	max = *q;
// 	// 指针遍历找最大值
// 	for (i=0;i<3;i++)
// 	{
// 		for (j=0;j<2;j++)
// 		{
// 			if (max < *(q + i * 2 + j))
// 				max = *(q + i * 2 + j);
// 		}
// 	}
// 	printf("%d\n", max);

// return 0;
// }

#include <stdio.h>
// 指针作参数实现交换
void swap (int *x, int *y)
{
	int temp = *y;
	*y = *x;
	*x = temp;
}
int main(void)
{
	int m,n;

	scanf("%d%d", &m, &n);
	printf("n = %d,m = %d\n", m, n);
	
	swap(&m, &n);

	printf("n = %d,m = %d\n", m, n);
return 0;
}