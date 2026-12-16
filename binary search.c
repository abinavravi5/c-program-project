#include<stdio.h>
void main()
{
    int arr[]={2,3,4,5,6,7,8,9};
    int len=sizeof(arr)/sizeof (arr[0]);
    int key=7,left=0,right=len-1,mid=0,flag=0;
    while(left<=right)
    {
        mid=(left+right)/2;
        if(key==arr[mid])
        {
            flag=1;
            break;
        }
        if(key<arr[mid])
        {
            right=mid-1;
        }
        else
        {
            left=mid+1;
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
        
    