#include<stdio.h>
int main(){
    int arr[]={3,2,1,5,1,6,7,4,6,8};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        int f=0;
        for(int j=i+1;j<len;j++){
            if(arr[i]==arr[j]){
                f=1;
            }
        }
        if(f==1){
            printf("%d ",arr[i]);
        }
    }
    return 0;
        }
        