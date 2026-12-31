// #include <stdio.h>//冒泡排序法
// void bubbleSort(int arr[],int n)
// {
//     int i = 0;
//     int j = 0;
//     int temp = 0;
//     for (i = 0;i < n-1;i++)         //外循环 控制排序轮数 每一轮把当前未排序部分的最大数放到末尾
//     {                               //i 次循环会确定 i个数字的排序                      
//                                     //固定好 n - 1 个数后，剩下最前面那个数自动就位 所以 n-1
        
//         for(j = 0;j < n -1 -i;j++)  //防止 arr[j + 1] 越界，所以循环-1
//         {                           //执行完 i 轮后 末尾已经有 i 个数排好，后i个不需要循环 所以-i
//             if (arr[j] > arr[j+1])
//             {
//                 temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }
// }

// int main()
// {
//     int i = 0;
//     int arr[6]={0};
//     for (i = 0;i < 6;i++)
//         scanf("%d",&arr[i]);

//     int n = sizeof(arr) / sizeof(arr[0]);
    

//     for (i = 0;i < n;i++)
//         printf("%d ",arr[i]);
//     putchar('\n');

//     bubbleSort(arr,n);//从小到大排列

//     for (i = 0;i < n;i++)
//         printf("%d ",arr[i]);
//     putchar('\n');


//     return 0;
// }

#include <stdio.h>//选择排序法

void selectSort(int arr[],int n)
{
    int i,j,temp,minIndex;
    for (i = 0;i < n-1 ;i++)
    {
        minIndex = i;
        for (j = i+1;j < n ;j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        if (minIndex != i)
        {
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

int main()
{
    int i,arr[6];
    for(i = 0;i < 6;i++)
        scanf("%d",&arr[i]);

    selectSort(arr,6);

    for(i = 0;i < 6;i++)
        printf("%d ",arr[i]);

    putchar('\n');

    return 0;
}
/*    int i,j,temp,minIndex;

    for (i = 0;i < n-1;i++)
    {
        minIndex = i;//防止一次if都不成立，所以赋初值
        for (j = i +1;j < n;j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        if (minIndex != i)
        {
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp; 
        }
    }
*/