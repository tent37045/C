#include <stdio.h>
#include "Add.h" // 把别人的头文件拿过来，就能用里面的函数了

int main() 
{
    int a = 0, b = 0;
    scanf("%d%d", &a, &b);

    int sum = Add(a, b); // 调用函数
    printf("结果是：%d\n", sum);
    

    // gcc project.c Add.c -o app.exe
    //      两个要结合的函数    生成的exe   
    //      运行就是./app.exe                   
    return 0;
}