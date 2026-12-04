/* Read a product price and a category character. Use a constant tax rate of 0.18 to calculate the tax. Print the price, category, and tax amount to two decimal places.*/
#include <stdio.h>

int main(void) {
    const float TAX_RATE = 0.18f;
    float price, tax;
    char category;

    scanf("%f %c", &price, &category);

    tax = price * TAX_RATE;

    printf("Price: %.2f\n", price);
    printf("Category: %c\n", category);
    printf("Tax: %.2f\n", tax);

    return 0;
}
