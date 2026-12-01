# include <stdio.h>
int main (void){
    int a,b=10,c=1,f=1;
    printf("Ingrese un numero: ");
    scanf("%i",&a);
    while (f<=b){
        printf("%i*%i=",a,c);
        f++;
        c++;
    }
    return 0;
}