#include <stdio.h>

int main()
{
// putchar —— 输出单一字符
	//将指定的字符（包括任意空白字符）输出到标准输出流  语法如下
	putchar('a');
	putchar('\n');
	//如果输出成功 putchar会把它刚打印出来的那个字符 当作返回值交给你
	//如果输出失败 会返回 EOF（通常定义为 -1）
	int result;
	result = putchar('A'); // 屏幕上会打印出 A
	printf("\n返回值是：%d\n", result); // 会打印出 65 (A的ASCII码)
	
//getchar —— 读取单一字符
	//从标准输入流中读取下一个字符，不跳过任何空白字符  语法如下
	char ch;
	ch = getchar(); //getchar有返回值，返回值是输入的字符
	putchar(ch);
	
	return 0;
}