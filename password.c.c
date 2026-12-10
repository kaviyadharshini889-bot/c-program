#include<stdio.h>
#include<unistd.h>
void main(){
    int default_pass=123,user_pass=0,count=3;
    while(1){
        printf("enter pass");
        scanf("%d",&user_pass);
        if(user_pass==default_pass){
            printf("unlocked\n");
            return;
        }
        else
        {
            count--;
            if(count==0){
                printf("account blocked for 10 sec\n");
                sleep(10);
                count=3;
                printf("you can try again\n");
                continue;
            }
            printf("wrong pass %d attempt left try again\n",count);
        }
        
        }
    }
