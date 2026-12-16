#include<stdio.h>
int main ()
{
    int n;
    printf("Enter number of student :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Register Number:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int key,flag=0;
    printf("Enter register number to search : ");
    scanf("%d",&key);
    for(int i=0;i<n;i++)
    {
        if(key==arr[i])
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        printf("roll number already register:");
    }
    else
    {
        printf("roll number not registered :");
    }
    return 0;
    
}