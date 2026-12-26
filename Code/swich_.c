#include <stdio.h>
int main()
{
/*
除了if语句外，C语言还提供了switch语句来实现分支结构。
switch语句是一种特殊形式的if...else 结构，用于判断条件有多个结果的情况。
它把多重的 else if 改成更易用、可读性更好的形式。
*/
//判断一个数除以三的余数
    // int a = 0;
    // printf("请输入一个整数：");
    // scanf("%d",&a);
    // switch (a%3)
    // {
    // case 0 :
    //     printf("余数是0");
    //     break;        
    // case 1 :
    //     printf("余数是1");
    //     break;        
    // case 2 :
    //     printf("余数是2");
    //     break;
              
    // }
/*
 少一个情况不会报错
 case后面带一个空格再加{整形常量}变量不行
 case可以带入执行的入口，但是没有出口，比如没有break输入结果余数是2
 运行了case 2之后还会顺着往下运行
*/ 

//当数值与case无法对应，会转入到default
//     int day = 0;
//     scanf("%d", &day);
//     switch (day)
// {
//     case 1:
//         printf("星期1\n");
//         break;
//     case 2:
//         printf("星期2\n");
//         break;
//     case 3:
//         printf("星期3\n");
//         break;
//     case 4:
//         printf("星期4\n");
//         break;
//     case 5:
//         printf("星期5\n");
//         break;
//     case 6:
//         printf("星期6\n");
//         break;
//     case 7:
//         printf("星期天\n");
//         break;
//     default:
//         printf("输入错误 请输入1~7的值\n");
//         break;
// }


//如果改成判断工作日，可以这样写
int day = 0;
    scanf("%d", &day);
    switch (day)
{
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        printf("工作日\n");
        break;
    case 6:
    case 7:
        printf("休息日\n");
        break;
    default:
        printf("输入错误 请输入1~7的值\n");
        break;
}        
//default不一定放在最后面，满足运行需求就行，只是一般写最后面


 return 0;
}