#include <stdio.h>

int main()
{
    int a[6]={1,2,3,4,5,6};
    int i,j=5,temp;
    for(i=0;i<j;i++){
        if(a[i]%2==0){
            while(a[i]%2!=0)
        j--;
        if(i<j)
    {
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
        j--;
    }
    }
    }
    for(i=0;i<6;i++)
    printf("%d ",a[i]);
    

    return 0;
}
