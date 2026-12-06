//Read three integers representing hours, minutes, and seconds 
//(e.g., 9, 5, 3). Print them in standard HH:MM:SS format using zero-padding
// so the output reads 09:05:03



#include <stdio.h>

int main() {

    int hr, min, sec;

    printf("Enter hours: ");
    scanf("%d", &hr);

    printf("Enter minutes: ");
    scanf("%d", &min);

    printf("Enter seconds: ");
    scanf("%d", &sec);

    printf("%02d:%02d:%02d\n", hr, min, sec);

    return 0;
}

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
//Ask the user to enter a date in the format DD/MM/YYYY (e.g., 25/11/2026). 
//Read all three values in a single scanf call, then print the year, month, 
//and day in format : DD/MM/YYYY.


#include <stdio.h>

int main() {
    int day, month, year;

    printf("Enter date (DD/MM/YYYY): ");
    scanf("%d/%d/%d", &day, &month, &year);

    printf("Date: %02d/%02d/%04d\n", day, month, year);

    return 0;
}

//. Try reading a full name with spaces (e.g., "Ada Lovelace")
 //using standard %s and observe how it cuts off at the space. 
 //Fix it using a scanset conversion specifier (%[^\n]) so scanf reads
 // until the newline character.

#include <stdio.h>

int main() {
    char name[100];

    printf("Enter your full name: ");
    scanf("%s", name);

    printf("Your name is: %s\n", name);

    return 0;
}


#include <stdio.h>

int main() {
    char name[100];

    printf("Enter your full name: ");
    scanf(" %99[^\n]", name);

    printf("Your name is: %s\n", name);

    return 0;
}


//. Declare an int, a double, and a char. 
//Print the memory address of each variable using the %p specifier
// (cast the addresses to (void*) for strict standard compliance)


#include <stdio.h>

int main() {
    int a = 10;
    double b = 25.50;
    char c = 'A';

    printf("Address of integer: %p\n", (void*)&a);
    printf("Address of double: %p\n", (void*)&b);
    printf("Address of character: %p\n", (void*)&c);

    return 0;
}
