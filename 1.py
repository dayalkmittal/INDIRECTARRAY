class Product:
    def __init__(self, name, category, seller, price, rating):
        self.name = name
        self.category = category
        self.seller = seller
        self.price = price
        self.rating = rating

    def __repr__(self):
        return f"{self.name} ({self.category}) | Seller: {self.seller} | Price: ${self.price} | Rating: {self.rating}"

class IndirectArrayADT:
    @staticmethod
    def create_indirect_array(size):
        """Initializes a new IndirectArray with indices 0 to size-1."""
        return list(range(size))

    @staticmethod
    def sort_by_category(indices, products):
        indices.sort(key=lambda idx: products[idx].category)

    @staticmethod
    def sort_by_name(indices, products):
        indices.sort(key=lambda idx: products[idx].name)

    @staticmethod
    def sort_by_seller(indices, products):
        indices.sort(key=lambda idx: products[idx].seller)

    @staticmethod
    def sort_by_price(indices, products):
        """Sorts indices by price in ascending order."""
        indices.sort(key=lambda idx: products[idx].price)

    @staticmethod
    def sort_by_rating(indices, products):
        """Sorts indices by rating in descending order."""
        indices.sort(key=lambda idx: products[idx].rating, reverse=True)

    @staticmethod
    def get_product_at_index(sort_position, indices, products):
        """Retrieves the actual product using the sorted index list."""
        actual_index = indices[sort_position]
        return products[actual_index]

# --- Testing the Implementation ---
if __name__ == "__main__":
    # Sample product data
    product_list = [
        Product("Monitor", "Electronics", "TechGiant", 300.0, 4.2),
        Product("Keyboard", "Electronics", "ClickyKeys", 50.0, 4.7),
        Product("Coffee Beans", "Grocery", "Beanery", 20.0, 4.9),
        Product("Office Chair", "Furniture", "ErgoHome", 250.0, 4.5)
    ]

    # 1. Create Indirect Array
    indices = IndirectArrayADT.create_indirect_array(len(product_list))
    
    print("Original Order:")
    for i in indices:
        print(product_list[i])

    # 2. Sort by Price (Ascending)
    print("\n--- Sorted by Price (Ascending) ---")
    IndirectArrayADT.sort_by_price(indices, product_list)
    for i in range(len(indices)):
        print(IndirectArrayADT.get_product_at_index(i, indices, product_list))

    # 3. Sort by Rating (Descending)
    print("\n--- Sorted by Rating (Descending) ---")
    IndirectArrayADT.sort_by_rating(indices, product_list)
    for i in range(len(indices)):
        print(IndirectArrayADT.get_product_at_index(i, indices, product_list))