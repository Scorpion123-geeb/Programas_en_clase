# include <stdio.h>
int main (void){
    int a;
    printf("\n\nNumeros pares de 0 a 100: \n");
    for(int n=1;n<=100;++n){
        a=n;
        if (a%2==0)
            printf("%i - ",n);
    }
    return 0;
}