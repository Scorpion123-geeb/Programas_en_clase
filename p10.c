# include <stdio.h>
int main (void){
    int s,n,t=1,h=0,hs=0,hst=0;
    printf("\nIngrese el sueldo por hora: ");
    scanf("%i",&s);
    printf("\nIngrese el total de trabajadores: ");
    scanf("%i",&n);
    for (int i=0;i<n;i++){
        printf("\n Ingrese las horas trabajadas por el empleado %i: ",t);
        scanf("%i",&h);
        hs=h*s;
        printf("\nSueldo semanal del trabajador %i es = $%i\n",t,hs);
        hst+=hs;
        hs=0;
        h=0;
        t++;
    }
    printf("\nTotal pagado por los %i empleados fue = $%i\n",n,hst);
    return 0;
}