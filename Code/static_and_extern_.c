#include <stdio.h>

void test()
{
    static int i = 10;//只定义一次，下次调用该函数时，i的值不会被重新定义，而是保留上次调用时的值
    i++;
    printf("%d\n", i);
}

 extern int AaA;//全局变量要在函数外申明

int main ()
{
    int i = 0;
    for (i = 0; i < 5; i++)
    {
        test();
    }


    
   //这个变量在tips里面
    printf("%d\n",AaA);

    return 0;

}