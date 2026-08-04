#include<stdio.h>
int main(){
    int i,choice,totalpepsi=0,total,totalpizza=0,totalburger=0,totaldonut=0,quantity,pizza=0,pepsi=0,burger=0,donut=0,prizepepsi=90,prizepizza=300,prizeburger=200,prizedonut=150;
    float gst,subtotal;
   
    do{
printf("ITEM                      RATE                                                                        ");
printf("...............................................................................................\n"); 
  
    printf("1.Pizza                   300\n2.Pepsi                    90\n3.Burger                  200\n4.Donut                   150\n5.Exit\n\n");
    printf("--------------------------------------------------------------------------------------------\n");
    scanf("%d",&choice);
    switch(choice){

    case 1:
    printf("Pizza\n");
    printf("Enter the quantity\n");
    scanf("%d",&quantity);
    pizza=pizza+quantity;
    printf("%d Pizza added to cart\n",pizza);
    printf("Any more\n");
    printf("\n");
     totalpizza=300*quantity;
    break;

    case 2:
    printf("Pepsi\n");
    printf("Enter the quantity\n");
    scanf("%d",&quantity);
    pepsi=pepsi+quantity;
    printf("%d pepsi added to cart\n",pepsi);
    printf("Any more\n");
    printf("\n");
    totalpepsi=90*quantity;
    break;

    case 3:
    printf("Burger\n");
    printf("Enter the quantity\n");
    scanf("%d",&quantity);
    burger=burger+quantity;
    printf("%d burger added to cart\n",burger);
    printf("Any more\n");
    printf("\n");
    totalburger=200*quantity;
    break;

    case 4:
    printf("Donut\n");
    printf("Enter the quantity\n");
    scanf("%d",&quantity);
    donut=donut+quantity;
    printf("%d donut added to cart\n",donut);
    printf("Any more\n");
    printf("\n");
    totaldonut=150*quantity;

    break;

    case 5:
    printf("Exit\n");
    break;

    default:
    printf("No item found\n");
    }
    }
    
    
    
    
    
    while(choice>=1 && choice<5);
    printf("______________________________________________________________________________________________\n");
    printf("                                    WELCOME TO EMERTXE FOOD FEST                              \n");
    printf("______________________________________________________________________________________________\n");
printf("\n");
printf("COUNTER #3                                                                                 \n ");
printf("--------------------------------------------------------------------------------------------\n");
printf("ITEM                  RATE              QUANTITY           TOTAL                                         ");
printf("...........................................................................................\n"); 
    if(pizza>0 ){
printf("Pizza                 300               %d                   %d\n",pizza,totalpizza);
    }if(pepsi>0){
printf("Pepsi                  90               %d                   %d\n",pepsi,totalpepsi);
     }if(burger>0){
printf("Burger                200               %d                   %d\n",burger,totalburger);
    }if(donut>0){
printf("Donut                 150               %d                   %d\n",donut,totaldonut);
}printf("---------------------------------------------------------------------------------------------\n");


    subtotal=totalpepsi+totalpizza+totalburger+totaldonut;
    
    printf("\nSUB TOTAL       =                 %g",subtotal);
    gst=(18.0/100)*subtotal;
    printf("\nGST  (18%%)      =                 %g",gst);
    printf("\nGRANT TOTAL     =                 %g\n",gst+subtotal);
    printf("--------------------------------------------------------------------------------------------");
    printf("\n");
    printf("------------------------------     THANK YOU VISIT AGAIN          --------------------------");
    printf("\n");
    printf("-------------------------------------------------------------------------------------------\n");

    
return 0;

}