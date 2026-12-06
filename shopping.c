/*Shopping Bill Calculator
- Input product name, price and quantity.
- Calculate total cost.
- Display the final bill.*/


#include<stdio.h>

int main(void){
    printf("\n****SHOPPING BAZAAR****\n");
    char product [24] = "";
    float price;
    int quantity;
    float total;
    float discount;
    float final_price;


    //input from user
    printf("What do u want to buy?\n");
    fgets(product, sizeof(product),stdin );


    printf("What is the  price of the product  for each?\n");
    scanf("%f",&price);

    printf("How much do You want?\n");
    scanf("%d",&quantity);

    total = price*quantity;
    discount = (10.0/100) *total;
    final_price = total - discount;


    // display 


    printf("\t\t*****Final Bill****\n\n");
    printf("%-15s : %s","Product Name ",product);
    printf("%-15s : %0.2f\n","Original Price",price);
    printf("%-15s : %d\n","Quantity",quantity);
    printf("%-15s : %0.2f\n","Total Price",total);
    printf("%-15s : %0.2f\n","Discount Amount",discount);
    printf("\n----------------------------\n");
    printf("%-15s : %0.2f\n","Final Price ",final_price);
    return 0;


}