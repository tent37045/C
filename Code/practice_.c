#include <stdio.h>
int main()
{
                   	/*练习1：多个字符从两端移动，向中间汇聚*/
	
//	char arr1[]="welcome to bilibili!!!!";
//	int i = 0;
//	int j = sizeof(arr1) / sizeof(arr1[0]) - 2;
//	for(i = 0,j = 22;i <= j;i++,j--)
//	{	
//		printf("%s",arr1);
//		printf("\n");
//		arr1[i] = '#';
//		arr1[j] = '#';
//	}
//		printf("%s",arr1);
	
	
	char arr1[]="welcome to bilibili!!!!";
	char arr2[]="#######################";
	int i = 0;
	int j = sizeof(arr1) / sizeof(arr1[0]) - 2;
	for(i = 0,j = 22;i <= j;i++,j--)
	{	
		printf("%s",arr2);
		printf("\n");
		arr2[i] = arr1[i];
		arr2[j] = arr1[j];
	}
	printf("%s",arr2);
	return 0;
}
