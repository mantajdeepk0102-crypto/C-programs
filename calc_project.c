// calculator for calculating sum , subtraction, multiplication and division


#include <stdio.h>

int main(void)
{
    int a ,b ,c , sum , sub , mul;
    float div;

    printf("please enter num 1 = ");
    scanf("%d",&a);

    printf("please enetr num 2 = ");
    scanf("%d" , &b );

    printf(" your numbers are %d and %d\n", a ,b );

    printf("=========MENU=========\n");
    printf(" 1. addition\n");
    printf(" 2. subtaction\n");
    printf(" 3. multiplication\n");
    printf(" 4. division\n");

    printf(" please select option from menu :/n");
    scanf("%d", &c);

    if ( c==1){
    sum = a+b;
    printf(" the sum is %d\n " , sum);
    }

    else if ( c==2){
    sub = a-b;
    printf(" the subtraction is %d" , sub);
    }

    else if (c==3){
    mul = a*b;
    printf(" the multiplication is %d" , mul);
    }

    else if ( c==4){
    div = a/b;
    printf(" the division is %.2f" , div);
    }

    else 
    printf("invalid option ..........");
    
    return 0;
}