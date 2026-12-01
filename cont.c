# include <stdio.h>
int main (void){ 
int n=1,c=0;
for (;n!=0;){
    printf("\nIntroduce un numero: ");
    scanf("%i",&n);
    if (n>=1){
        c++;
    }
}
printf("\nTotal de numeros ingresados: %i\n",c);
return 0;
}