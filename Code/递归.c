#include <stdio.h>
// //ÇónµÄ½×³Ë
// int Fac(int n)
// {
   
//     if  (0 == n)
//     return 1;

//     else
//     return n * Fac(n - 1);
// }

// int main ()
// {
//     int n = 0;
//     scanf("%d",&n);
//     int r = Fac(n);
//     printf("%d\n",r);
//     return 0;
// }
void A(int n)
{
    if (0 != n / 10)
        A(n / 10);
    printf("%d ",n % 10);
}

int main()
{
    int r;
    scanf("%d",&r);
    A(r);

    return 0;
}