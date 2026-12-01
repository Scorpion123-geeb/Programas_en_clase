# include <stdio.h>
int main(void){
    int c=10,a=0;
    for (int i=0;i<20;i++){
        a+=c;
        c+=c;
    }
    printf("\nTotal pagado a los 20 meses: %i\n",a);
    return 0;
}