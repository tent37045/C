//#include <stdio.h>
//int Add(int x, int y)//执行加法的函数
//	{  //x y为形式参数
//		int z = x + y;
//		return z;
//	//也可以写成 return x + y;
//	}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d",&a,&b);
//	int c = Add(a,b);//没调用函数之前不会给x y创建变量
//	printf("%d",c);
////printf("%d",y);	
//	
//	return 0;
//}

//
//
//#include <stdio.h>
//void print(void)
//{
//	printf("1\n11\n111\n1111\n");
//	return ;
//}
//int main(void)
//{
//	print();
//	
//	
//	
//	return 0;
//}
//
//#include <stdio.h>
//void AAA()
//{
//	int n = 0;
//	scanf("%d",&n);
//	
//	if (1 == n)//提前结束
//		return;
////或者干脆写成	if (1 == n) return;   break跳出循环 return;跳出函数
//	printf("not 1");
//}
//int main(void)
//{
//	AAA();
//	
//	return 0;
//}

//注意，函数在出现分支语句的时候，确保每一个分支有返回值（除非不要求返回值）
//函数未表明返回值类型的时候默认为int类型   返回字符对应返回ASCII码值

//#include <stdio.h>
//char AAA(void)
//{
//	return 'c';
//}
//int main()
//{
//	putchar(AAA());
//	putchar('\n');
//	char char1 = AAA();
//	printf("%d",char1);
//	return 0;
//}


/*
1 函数的形式参数要和函数的实参个数匹配，否则报错
2 形参是一维数组，数组大小可以省略不写（编译器不会看） 二维数组列不能省略
3 形参不会创建新数组，操作的数组就是实参的
4 推荐形参和实参用一个名称，代码易读
*/

#include <stdio.h>

int main()
{
	int i = 0;
	int arr1[10]={0};
	int sz= sizeof(arr1) / sizeof(arr1[0]);
	void fix(int arr2[10],int i);
	for (i = 0;i < sz;i++)
		printf("%d %d\n",arr1[i],i+1);
	
	return 0;

}
void fix(int arr2[10],int i)
{	
	int n = 0;
	for (n = 0;n < i;n++)
		arr2[n]=-1;
	
}	
