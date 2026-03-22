#include<stdio.h>
int calculate_bill();
float discount(float Nbill);
int calculate_bill(){
    int item;
    float bill;
    float nbill=0;
    printf("How many item\n");
    scanf("%d",&item);
    for(int x=1;x<=item;x++)
    {printf("Enter the item price\n");
     scanf("%f",&bill);
     nbill=nbill+bill;
    }
    return nbill;
    }


float discount(float Nbill){
    float dbill;
    if(Nbill>=10000){
        dbill=Nbill*0.9;
        printf("You have 10 present Discount\n");
        }
    else if(Nbill>=5000){
        dbill=Nbill*0.95;
        printf("You have 5 present Discount\n");
        }
    else{
        dbill = Nbill;
        printf("You Have no Discount\n");
        }
    return dbill;
    }


int main(){
    float nbill,finalbill;
    nbill=calculate_bill();
    finalbill=discount(nbill);
    printf("your final bil amount%.2f\n",finalbill);
    return 0;




}






