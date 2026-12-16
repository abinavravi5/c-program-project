#include<stdio.h>
void main()
{
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int key=5,flag=0;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(arr[i][j]==key)
            {
                flag=1;
                break;
            }
        }
    }

    if(flag)
    {
        printf("%d IS FOUND",key);
    }
    else
    {
        printf("%d NOT FOUND",key);
    }
}
        
    