
#include <stdio.h>
#include<string.h>

int main()
{
    char name1[50]="how are you and in fine";
    int len=strlen(name1);
    int k=4,res=0,f=0;
    for(int i=0;i<len;i++){
      if(name1[i]==' '){
          res++;
      }
      if(res==k){
          f=i;
          break;
      }
    }
    name1[f]='\0';
    
        printf("%s",name1);
    }
    
    
    
