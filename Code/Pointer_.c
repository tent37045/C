#include <stdio.h>

// int main()
// {
    // int a;
    // int *p;
    // p = &a;
    
    // scanf("%d", &a);

    // printf("a 的值：%d\n", *p);
    // printf("a 的地址：%p\n", (void *)p);
    // printf("p 的地址：%p\n", (void *)&p);
    // printf("*p的值是：%d\n", *p);             


    // int x;
    // int *p = &x;
    // scanf("%d",p);
    // *p = 88;
    // printf("修改后 x=%d，*p=%d\n",x,*p);


    // int m,n;
    // int *p1 = &m;
    // int *p2 = &n;
    // scanf("%d%d",p1,p2);
    // printf("较小值：%d\n", (*p1 < *p2) ? *p1 : *p2);

#include <stdio.h>
void swap(int *A,int *B){

    int temp = *A;
    *A = *B;
    *B = temp;
}

int main(){

    int a = 10;
    int b = 20;
    int *A = &a;
    int *B = &b;
    printf("a=%d b=%d\n",a,b);
    swap(A,B);
    printf("a=%d b=%d\n",a,b);

//int *a =&A; a是指针 存着变量A的地址 *a 是一个值


    return 0;
}