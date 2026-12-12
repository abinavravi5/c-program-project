#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
void pass_reset(){
int phone_no;
printf("enter the phone_no \n");
scanf("%d", &phone_no);
srand(time(0));
int otp=10000+rand()%9000;
printf("otp send to your phone_no\n");
printf("%d",otp);
int user_otp;
printf("user otp");
scanf("%d", &user_otp);
if(user_otp==otp)
{
    printf("otp is correct");
    int user_pass;
    printf("enter the new pass\n");
    scanf("%d", &user_pass);
    printf("pass result successfully \n");
    return;
}
    else
    {
        printf("wrong otp");
        pass_reset();
    }

}
    void main()
    {
        pass_reset();
    }
    