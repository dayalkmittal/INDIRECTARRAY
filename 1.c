#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char name[50];
    char category[50];
    char seller[50];
    float price;
    float rating;
} Product;

int* createIndirectArray(int size) {
    int* indices = (int*)malloc(size * sizeof(int));
    for (int i = 0; i < size; i++) indices[i] = i;
    return indices;
}

// Helper to swap indices
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortProductsByPrice(int* indices, Product* products, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (products[indices[j]].price > products[indices[j + 1]].price) {
                swap(&indices[j], &indices[j + 1]);
            }
        }
    }
}

void display(int* indices, Product* products, int n) {
    printf("\nSorted Products:\n");
    for (int i = 0; i < n; i++) {
        Product p = products[indices[i]];
        printf("%s | %s | $%.2f | %.1f Stars\n", p.name, p.seller, p.price, p.rating);
    }
}

int main() {
    int n = 3;
    Product products[] = {
        {"Laptop", "Tech", "Dell", 1200.0, 4.5},
        {"Phone", "Tech", "Apple", 800.0, 4.8},
        {"Desk", "Home", "Ikea", 150.0, 4.2}
    };
    int* indices = createIndirectArray(n);
    
    sortProductsByPrice(indices, products, n);
    display(indices, products, n);
    
    free(indices);
    return 0;
}