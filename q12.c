#include <stdio.h>

struct Product 
{
    int id;
    char name[50];
    int quantity;
    float price;
};

int main() 
{
    int n, i;
    float total = 0;

    printf("Enter number of products: ");
    scanf("%d", &n);
    
    if (n != 1 || n <= 0 || n > 100)
{
    printf("Invalid number of products.\n");
    return 1;
}

    struct Product p[n];

    for (i = 0; i < n; i++) {
        printf("\nEnter details of product %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].id);
        printf("Name: ");
        scanf("%s", p[i].name);
        printf("Quantity: ");
        scanf("%d", &p[i].quantity);
        printf("Price: ");
        scanf("%f", &p[i].price);
    }

    int maxQty = 0;
    int maxPrice = 0;

    for (i = 0; i < n; i++) {
        total = total + p[i].quantity * p[i].price;

        if (p[i].quantity > p[maxQty].quantity) {
            maxQty = i;
        }
        if (p[i].price > p[maxPrice].price) {
            maxPrice = i;
        }
    }

    printf("\nTotal inventory value = %.2f\n", total);

    printf("\nProduct with highest quantity:\n");
    printf("ID: %d\n", p[maxQty].id);
    printf("Name: %s\n", p[maxQty].name);
    printf("Quantity: %d\n", p[maxQty].quantity);
    printf("Price: %.2f\n", p[maxQty].price);

    printf("\nProduct with highest price:\n");
    printf("ID: %d\n", p[maxPrice].id);
    printf("Name: %s\n", p[maxPrice].name);
    printf("Quantity: %d\n", p[maxPrice].quantity);
    printf("Price: %.2f\n", p[maxPrice].price);

    return 0;
}