
#include<stdio.h>
#define num 21
void main(){
int un;

printf("Enter the guessing number\n");
scanf("%d",&un);
switch(un)
{
    case num:
    printf("Your guessing number is correct\n");
    break;
    default:
        while(num!=un)
        {   if(un>num){
            printf("high too\n");
            printf("Enter the guessing number again\n");
            scanf("%d",&un);
            }
            else if(un<num){
            printf("low too\n");
            printf("Enter the guessing number again\n");
            scanf("%d",&un);
            }
            else{
            printf("your guessing number is correct\n ");
            }
        }
}
}