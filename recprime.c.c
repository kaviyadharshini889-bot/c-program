#include<stdio.h>
#include<stdbool.h>
bool isprime(int n,int i){
    if(i==n){
        return 1;
    }
    i++;
    isprime(n,i);
}
void main(){
    int n=7,i=2;
    isprime(n,i);
    printf("%d",isprime(n,i));
}

