#include <stdio.h>
int main()
{
/*
判断表达式的结果是!=0，则继续循环 执行循环语句
判断表达式的结果==0，循环结束
所以在 do while 语句中循环体是 至少执行一次 的，这是 do while 循环比较特殊的地方。
*/
//     int i = 1;
//     do
// {
//         printf("%d ",i);
//         i++;
// }while (i <= 10); //i = 11时判断式为假，停止循环


//题  输入一个正整数，判断是几位数
    int num = 0;
    int i = 1;
    printf("请输入一个正整数：");
    scanf("%d",&num);
    while (num / 10 != 0) //也可以写成(num / 10)
    {
        i+=1;
        num =num / 10;
    }
    printf("该数为%d位数",i);
        



    return 0;
}