#include <stdio.h>
int main()
{
    int year, month, day = 0;

    // scanf("%d %d %d",&year,&month,&day);
    // printf("%d-%d-%d",year,month,day);
    
                        // %d%d%d和%d %d %d 有什么区别吗？没区别

    // scanf("%d-%d-%d",&year,&month,&day);如果加了横杠，用户输入必须带横杠，否则会读取失败
    // printf("%d-%d-%d",year,month,day);

   // 为了防呆（用户乱加符号），用 %*c 吃掉中间的任意一个字符
    scanf("%d%*c%d%*c%d",&year,&month,&day);

    printf("%d-%d-%d",year,month,day);

    return 0;
}