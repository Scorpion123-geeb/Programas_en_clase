# include <stdio.h>
int main (void){
    float prom,acum=0,c;
    int np;
    printf("Introduce el numero de personas: ");
    scanf("%i",&np);
    for (int i=0,p=1;i<np;i++){
        printf("\nIngrese el peso de la persona %i: ",p);
        scanf("%f",&c);
        acum+=c;
        p++;
    }prom=acum/np;
    printf("El peso promedio es: %f\n",prom);
    return 0;
}