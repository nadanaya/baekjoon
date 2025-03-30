#include<stdio.h>
int main(){
    int M,H;
    scanf("%d %d", &H, &M );
    if(0<=M && M<=59 && 0<=H && H<=23){
        if(H!=0){  
            if(0<=M && M<45){
                printf("%d %d",H-1 ,M+60-45);
            }
            else{
                printf("%d %d", H, M-45);
            }
        }
        else{
             if(0<=M && M<45){
                printf("%d %d",23 ,M+60-45);
            }
            else{
                printf("%d %d", H, M-45);
            }
        }
    }
    return 0;
}