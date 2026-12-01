# include <stdio.h>
int main (void){
    int v,n=1,t1=0,t2=0,t3=0,c1=0,c2=0,c3=0,p,tg=0;
    printf("\n\n     Tiendita  TIKI TAKA\n");
    printf("\nIngrese la cantidad de ventas del dia: ");
    scanf("%i",&v);
    for (int i=0;i<v;i++){
        printf("\nIngrese el total de la venta %i: $",n);
        scanf("%i",&p);
        if (p<=500){
            t1+=p;
            c1++;
        }
        else{
            if (p<=1000){
                t2+=p;
                c2++;
            }
            else{
                t3+=p;
                c3++;
            }
        }
        n++;
        tg+=p;
    }
    printf("\n\nCompras mayores a $1000: %i",c3);
    printf("\n  Total de las ventas mayores a $1000= $%i\n\n",t3);
    printf("\n\nCompras mayores a $500 y menores e igules a $1000: %i",c2);
    printf("\n  Total de las ventas mayores a $500 y menores e igules a $1000= $%i\n\n",t2);
    printf("\n\nCompras menores o igules a $500: %i",c1);
    printf("\n  Total de las ventas menores o igules a $500= $%i\n\n",t1);
    printf("     Total global del dia: %i\n\n",tg);
    return 0;
}