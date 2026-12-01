# include <stdio.h>
int main (void){
    int k1=70,k2=150;
    while(k1<=k2){
        k1+=1;
        k2-=1;
        if(k1==k2)
            printf("\nLos automoviles se encotraran en el Km:%i",k1);
    }
    return 0;
}