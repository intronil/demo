//  Create variables for items (name as a character array, quantity as int, price as double).
// Print a clean, aligned receipt using field width and alignment modifiers.
#include<stdio.h>

int main(){
    char items1[] = "Apples";
    char items2[] = "Milk";


    int quantity = 4;
    int quantity1 =1;

    double price1 = 3.50, price2=2.99;
    printf("%-15s%5s%8s\n", "Items","Quantity","Price");

    printf("%-15s %5d %8.2f\n", items1,quantity, price1 );
    printf("%-15s %5d %8.2f\n", items2,quantity1, price2 );



    return 0;




}