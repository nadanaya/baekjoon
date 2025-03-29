#include<stdio.h>
int main(){
    int x,y;
     scanf("%d %d", &x, &y);
    
    if (-1000<=x && x<=1000 && y!=0 && -1000<=y && y<=1000 && x!= 0){
       
        if(0<x && 0<y){
            printf("1");
        }
        else if(0<x && y<0){
            printf("4");
        }
        else if(0>x && y<0){
            printf("3");
        }
        else{
            printf("2");
        }
        
     }
    return 0;
}