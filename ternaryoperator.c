#include<stdio.h>

int main(){

    int l,b, area, perimeter ,max;

    printf("Enter length:");
    scanf("%d",&l);

    printf("Enter breadth:");
    scanf("%d",&b);

    area = l*b;
    perimeter = 2*(l+b);

    printf("%d is the area.\n",area);
    printf("%d is the perimeter.\n",perimeter);
    
    (l==b)? 
    printf("It is a square.\n"):printf("It is a rectangle.");



    return 0;


}