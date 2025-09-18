 #include<stdio.h>
 int main()
 {  int n = 5; 
    int letters = 9; 

    for (int i = 0; i < n; i++) {
      for (int s = 0; s < 2 * i; s++) {
            printf(" ");
        }

        for (int j = 0; j < letters; j++) {
            printf("%c ", 'A' + j);
        }

        printf("\n");
        letters -= 2; 
    }
 return 0;
}