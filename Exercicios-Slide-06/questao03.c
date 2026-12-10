#include<stdio.h>


void medias(int vs[]){
    int j = 0;

    for(int i=0; i<=10; i+=2){
        int cur = *(vs + i) + *(vs + i + 1);
        

        *(vs + j) = cur/2;
        
        j++;
    }


}

int main(void){

    int vs[] = { 70,40,50,70,80,30,60,60,90,50,70,60 };


    medias(vs);
    for(int i =0; i<6; i++)
        printf("%d ", *(vs+i));


    return 0;
}