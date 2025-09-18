#include<stdio.h>
int main()
{      
    int i,j;
    int rows=5;
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=i-1;j++){
            printf(" ");
        }
    for(int s=1;s<=i;s++){
        printf("%d",s);
    }
printf("\n");
}
return 0;
}