#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("sample.java","w");
    if(ptr==NULL){
        printf("file not created");

    }
    printf("file created");
  

    return 0;
}