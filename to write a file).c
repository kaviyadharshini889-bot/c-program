#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("sample.java","w");
    int num=10;
    fprintf(ptr,"%d",num);
    fputs("\nkaviya",ptr);

   
    return 0;
}