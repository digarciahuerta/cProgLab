#include <stdio.h>

#define DISCOUNT_RATE 0.10

int main() {
    float price;

    printf("Enter the original price: ");
    scanf("%f", &price);

    float discount = price * DISCOUNT_RATE;
    float finalPrice = price - discount;

    printf("Discount amount: $%.2f\n", discount);
    printf("Final price after discount: $%.2f\n", finalPrice);

    return 0;
}

