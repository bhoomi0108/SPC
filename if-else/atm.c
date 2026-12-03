#include <stdio.h>

int main() {
    int p;
    float b,a;
    scanf("%d %f %f",&p,&b,&a);
     if(p!=1234)
     {
     printf("Invalid PIN");
     }else if((int)a %500!=0){
        printf("Invallid Amount");
     }else if(a>20000){
        printf("Daily Limit Exceeded");
     }else if(a>b){
        printf("Insufficient Balance ");
     }else {
     printf("Withdrawal Successful");
     }
}