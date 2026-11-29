// #include <stdio.h>
// int main()
// {
//     int x = 2;
//     int y = 2;

//     switch (x)
//     {
//     case y:
//         printf("A");
//         break;

//     default:
//         printf("B");
//     }
//     return 0;
// }
#include <stdio.h>

int main()
{
    int array1[3][3], array2[3][3], array3[3][3];
    for (int  i = 0; i < 3; i++)
    {
       for (int j = 0; j < 3; j++)
       {
        scanf("%d",&array1[i][j]);
       }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &array2[i][j]);
        }
    }
    int j=0;
    for (int i = 0; i < 3; i++)
    {
        int sum=0;
        for (int j = 0; i < 3; j++)
        {
            sum=sum+array1[i][j]*array2[j][i];
        }
    }


    return 0;
}
