# include <stdio.h>
int main (void){
    int a,b,j=2,c=0,f=0,n;
    printf("\nIngrese el valor de a: ");
    scanf("%i",&a);
    printf("\nIngresa el valor de b: ");
    scanf("%i",&b);
    while(a<=b){
        n=a;
        for(;j<(n/2); ){
            if(n%j!=0)
                j++;
            else{
                 n++;
                 f=1;
            }
        }
        if (f==1){ 
            n++;
        }else{ 
            printf("%i ",a);
            c++;
        }
        a++;
    }printf("\nTotal de numeros primos: %i",c);
    return 0;
}