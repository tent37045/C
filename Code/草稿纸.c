#include <stdio.h>

int power2(int n)
{
 	if (n == 0)
		return 1;
	else
		return 2 * power2(n-1);
}

int main()
{
	int n = 0;
	scanf("%d",&n);
	printf("%d\n",power2(n));//二的n次方
	return 0;
}


