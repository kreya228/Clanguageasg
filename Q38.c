#include<stdio.h>
int main()
    {
      int i,j;
      int n=5;
      for(int i=0;i<n;i++){
          for(int j=0;j<i;j++){
              printf(" ");
              }
              for(int s=1;s<=n-i;s++){
                  printf("%d",s);
              }
              printf("\n");
            }  
            return 0;
        }