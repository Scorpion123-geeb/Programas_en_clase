# include <stdio.h>
int main (void){
    int a,c,c1=0,c2=0;
    printf("\nIngrese un numero: ");
    scanf("%i",&a);
    while(a<10000){
        c=a%2;
        if (c==0){ 
            a+=3;
            c1++;
        }
        else{ 
            a+=5;
            c2++;
        }
    }
    printf("\nTotal de numeros pares: %i",c1);
    printf("\nTotal de numeros impares: %i\n",c2);
    return 0;
}