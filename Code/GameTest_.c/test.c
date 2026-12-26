#include <stdio.h>
#include "game.h"
void menu()
{
    printf("-------------------\n");
    printf("-------------------\n");
    printf("----   1.Play   ---\n");
    printf("----   0.Exit   ---\n");
    printf("-------------------\n");
    printf("-------------------\n");
}

void game()
{
    printf("扫雷\n");
    char mine[ROWS][COLS];//存雷的信息
    char show[ROWS][COLS];//展示出来的信息
    //Display(show,ROW,COL);
    IniBoard(mine,ROW,COL,'0');//初始化棋盘
    IniBoard(show,ROW,COL,'*');//初始化棋盘     


}   

int main() {
    int input = 0;

    do 
    {
        menu();
        printf("请选择：");
        scanf("%d",&input);
        switch (input)
        {
        case (1):
            game();
            break;

        case (0):
            printf("退出游戏\n");
            break;

        default:
            printf("选择错误，重新选择");
            break;
        } 

    }while (input);
    return 0;
}