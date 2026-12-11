#include<stdio.h>
#include<stdbool.h>
int fact(int n,int i,int res){
        if(i==n+1){
            return res;
        }
        res=res*i;
        i++;
        fact(n,i,res);
    }
void main(){
    int n=5,i=1,res=1;
    printf("%d",fact(n,i,res));
}

