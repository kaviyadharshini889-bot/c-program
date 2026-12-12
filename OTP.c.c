#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset(){
    printf("enter ph no\n");
    int ph_no;
    scanf("%d",&ph_no);
    srand(time(0));
    int otp=10000+rand()%9000;
    printf("%d\n",otp);
    printf("otp has sent to the ph_no\n");
    printf("enter otp\n");
    int user_otp;
    scanf("%d",&user_otp);
    if(user_otp==otp){
        printf("enter new pass\n");
        int user_pass;
        scanf("%d",&user_pass);
        printf("pass reset successfully\n");
    }
    else{
        printf("wrong otp\n");
        printf("pls try again\n");
        pass_reset();
    }
}
int main(){
    pass_reset();
    return 0;
}