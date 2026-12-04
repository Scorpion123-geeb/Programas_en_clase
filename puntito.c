# include <stdio.h>
int main (void){
    int n,a=0,rev=0,c=0,e=1,c1=0,c2=0,c3=0,f=0,cf=0;
    printf("\nIngrese un numero: ");
    scanf("%i",&n);
    while (2){
        if (n<0)
            break;
        if(n>0){
            rev=(rev*10)+n;
            f++;
            if (n%2==0)
                c1++;
            else
                c2++;
            if(n>c3)
                c=n;
            c3=n;
            a+=n;
            n=n*e;
            cf+=n;
            e=e*10;
            printf("\nIngrese un numero: ");
            scanf("%i",&n);
        }
    }
    if (rev==cf)
        printf("\nGANADOR\n%i\n",rev);
    printf("\nSon %i digitos, %i numeros pares, %i numeros impares, %i es la suma de los digitos, el numero %i es el mayor, el numero final es: %i",f,c1,c2,a,c,cf);
    printf("\n\n%i\n",rev);
    return 0;
}