#include<stdio.h>
int main()
  {
    int i,j;
    int rows=5;
    for(int i=0;i<=rows;i++){
        for(int j=0;j<=i-1;j++){
            printf(" ");
        }
    for(int s=0;s<i;s++){
        printf("%c",'A'+s);
    }
printf("\n");
}
return 0;
}