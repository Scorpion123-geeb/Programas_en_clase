# include <stdio.h>
int main (void){
    int a,at=0,d=1;
    printf("\nAhorro anual\n");
    for(int i=1;i<=12;i++){
        printf("\nIngrese el ahorro del mes %i:$ ",d);
        scanf("%i",&a);
        at+=a;
        printf("\nTotal de ahorro en el mes %i es:$%i\n\n",d,at);
        d+=1;
    }printf("\nAhorro anual es:$ %i",at);
    return 0;
}