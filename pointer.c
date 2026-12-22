#include <stdio.h>

int main()
{
    int name=10;
    int *ptr=&name;
    (*ptr)++;
    printf("%d\n",ptr);
    printf("%d",name);
}