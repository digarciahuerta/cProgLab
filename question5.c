#include <stdio.h>

#define DISCOUNT_RATE 0.10

int main() {
    float price = 100.0f;  // Test with fixed value first
    
    printf("Original price: $%.2f\n", price);
    
    float discount = price * DISCOUNT_RATE;
    float finalPrice = price - discount;
    
    printf("Discount amount: $%.2f\n", discount);
    printf("Final price after discount: $%.2f\n", finalPrice);
    
    return 0;
}
