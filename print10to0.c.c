#include<stdio.h>
#include<stdbool.h>
void numbers(int i,int n){
    if(n-1==i){
        return;
    }
    printf("%d ",i);
    i--;
    numbers(i,n);
}
void main(){
    int i=10,n=1;
    numbers(i,n);
}

