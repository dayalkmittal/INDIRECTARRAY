#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Product {
    std::string name, category, seller;
    double price, rating;
};

class IndirectArray {
public:
    static std::vector<int> create(int size) {
        std::vector<int> indices(size);
        for (int i = 0; i < size; ++i) indices[i] = i;
        return indices;
    }

    static void sortByName(std::vector<int>& indices, const std::vector<Product>& products) {
        std::sort(indices.begin(), indices.end(), [&](int a, int b) {
            return products[a].name < products[b].name;
        });
    }

    static void sortByRating(std::vector<int>& indices, const std::vector<Product>& products) {
        // Descending order for ratings
        std::sort(indices.begin(), indices.end(), [&](int a, int b) {
            return products[a].rating > products[b].rating;
        });
    }
};

int main() {
    std::vector<Product> products = {
        {"Laptop", "Tech", "Dell", 1200.0, 4.5},
        {"Phone", "Tech", "Apple", 800.0, 4.8},
        {"Desk", "Home", "Ikea", 150.0, 4.2}
    };

    auto indices = IndirectArray::create(products.size());
    IndirectArray::sortByRating(indices, products);

    for (int idx : indices) {
        std::cout << products[idx].name << " - " << products[idx].rating << " Stars" << std::endl;
    }
    return 0;
}