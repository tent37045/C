
//各项数字之积
// #include <stdio.h>
// int main(void)
// {  
//     int num = 0;
//     int a = 0;
//     int result = 1;

//     scanf("%d",&num);
//     if (num == 0)
//     {
//         printf("%d",num);
//         return 0;
//     }      
//     while (num != 0 )
//     {
//         a = num % 10;
//         result = result * a;
//         num = num / 10;
//     }
//     printf("%d",result);
//     return 0;
// }



//倒着写数字
// #include <stdio.h>
// int main(void)
// {
//     int num = 0;
//     int i = 0;
//     scanf("%d",&num);
//     do
//     {
//         i = num % 10;
//         num =num / 10;
//         printf("%d",i);
//     }  while (num != 0);
//     return 0;
// }


//阶乘
// #include <stdio.h>
// int main (void)
// {
//     int num = 0;
//     int i = 1;
//     scanf("%d",&num);
//     while (num > 0)
//     {
//         i = i * num;
//         num -= 1;
//     }
//     printf("%d",i);

//     return 0;
// }


//鸡兔同笼
#include <stdio.h>
int main(void)
{

    int rabbit = 0;
    int total_foot = 0;
    int total = 0;
    scanf("%d%d",&total,&total_foot);//30 90
    if(total_foot % 2 != 0)
    {
        printf("数据异常！！！");
        return 0;
    } 
    rabbit = (total_foot - 2 * total) / 2;
    printf("%d",rabbit);//15
    return 0;

}






//判断不同种类元素数量
// #include <stdio.h>

// int main(void)
// {
//     char str[100];
//     int upper = 0, lower = 0, digit = 0, other = 0;

//     scanf("%[^\n]", str);

//     for (int i = 0; str[i] != '\0'; i++)
//     {
//         if (str[i] >= 'A' && str[i] <= 'Z') 
//         {
//             upper++;
//         }
//         else if (str[i] >= 'a' && str[i] <= 'z') 
//         {
//             lower++;
//         }
//         else if (str[i] >= '0' && str[i] <= '9') 
//         {
//             digit++;
//         }
//         else 
//         {
//             other++;
//         }
//     }

//     printf("%d %d %d %d\n", upper, lower, digit, other);
//     return 0;
// }
