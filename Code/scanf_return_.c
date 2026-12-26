#include <stdio.h>
int main()
{
    printf("请输入一个整数和小数：");
    int x;
    float y;
    //scanf("%d %f",&x,&y);
    int r = scanf("%d %f",&x,&y);
    printf("%d\n%f\n%d\n",x,y,r);
    
    // int a;
    // float b;
    // int c;
    // printf("输入三个数字：");
    // int r = scanf("%d %f %d",&a,&b,&c);
    // printf("%d\n%f\n%d\n",a,b,c);
    // printf("成功读取%d个数据",r);

    // int a;
    // int b = scanf("%d",&a);
    // printf("%d",b);
    
    // char str1[100];
    // scanf("%[^9]",str1);
    // printf("%s",str1);

    // char str1 = 0;
    // scanf("%c",&str1);
    // printf("000%c000",str1); 

    // char str1[100];
    // scanf(" %c",&str1);
    // printf("%s",str1);

    // char str1[50];
    // scanf("%2s",&str1);
    // printf("%s",str1);

    
return 0;

}