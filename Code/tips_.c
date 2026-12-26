#include <stdio.h>
int main()
{
//11111111111111111111111111111

    int num = 0;
    printf("请输入密码：");
    scanf("%d",&num);
    if (3 == num)//正常情况写num==3，但是有时候脑抽会少一个= 而且编译器不会报错，不方便查Bug
        printf("密码正确\n");//防止这种情况，可以写成 3 == num
    else 
        printf("密码错误\n");    


int AaA = 0;//对应static_and_extern_  这里如果用static修饰，extern就不会起效
//                extern的范围取决于你的配置文件的设置，针对自定义函数也是如此


//22222222222222222222222222222222

    //我操了，我就不信你记不住 赋值用 =    判断相等用  ==  要么写成 0 == n






























































    return 0;
}