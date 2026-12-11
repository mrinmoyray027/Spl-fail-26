
#include <stdio.h>

int main() {
    int choice = 0;

    // Array Size and Product Count
    int max = 100;
    int count = 0;

    // Product Variables
    int id[max];
    char name[max][100];
    float buyingPrice[max];
    float sellingPrice[max];
    int quantity[max];
    char unit[max][20];

    float totalBuyingValue;
    float totalSellingValue;

    // Title
    printf("====================================\n");
    printf("          SMARTMART SYSTEM          \n");
    printf("====================================\n");

    // Menu
    while (choice != 8) {
        printf("\n1. Add Product\n");
        printf("2. View Products\n");
        printf("3. Search Product\n");
        printf("4. Update Product\n");
        printf("5. Delete Product\n");
        printf("6. Sell Product\n");
        printf("7. Daily Report\n");
        printf("8. Exit\n");

        // Choice
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        // Add Product
        case 1:
            if (count < max) {
                printf("\n========== ADD PRODUCT ==========\n");

                // Product Information Input
                printf("Enter Product ID: ");
                scanf("%d", &id[count]);

                printf("Enter Product Name: ");
                scanf("%99s", name[count]);

                printf("Enter Buying Price: ");
                scanf("%f", &buyingPrice[count]);

                printf("Enter Selling Price: ");
                scanf("%f", &sellingPrice[count]);

                printf("Enter Available Stock: ");
                scanf("%d", &quantity[count]);

                printf("Enter Unit (kg/litre/pieces): ");
                scanf("%19s", unit[count]);

                // Total Value Calculation
                totalBuyingValue = buyingPrice[count] * quantity[count];
                totalSellingValue = sellingPrice[count] * quantity[count];

                // Display Added Product Information
                printf("\n---------------------------------\n");
                printf("Product Added Successfully!\n");
                printf("---------------------------------\n");

                printf("Product ID          : %d\n", id[count]);
                printf("Product Name        : %s\n", name[count]);
                printf("Buying Price        : %.2f\n", buyingPrice[count]);
                printf("Selling Price       : %.2f\n", sellingPrice[count]);
                printf("Available Stock     : %d %s\n", quantity[count],
                       unit[count]);
                printf("Total Buying Value  : %.2f Tk\n", totalBuyingValue);
                printf("Total Selling Value : %.2f Tk\n", totalSellingValue);

                // Increase Product Count
                count++;
            } else {
                // Storage Full Message
                printf("\nProduct Storage is Full!\n");
            }

            break;

        // View Products
        case 2:
            printf("\n========== VIEW PRODUCTS ==========\n");

            // Check Product Availability
            if (count == 0) {
                printf("\nNo Product Available!\n");
            } else {
                // Display All Products
                for (int i = 0; i < count; i++) {
                    printf("\nProduct ID          : %d\n", id[i]);
                    printf("Product Name        : %s\n", name[i]);
                    printf("Buying Price        : %.2f\n", buyingPrice[i]);
                    printf("Selling Price       : %.2f\n", sellingPrice[i]);
                    printf("Available Stock     : %d %s\n", quantity[i],
                           unit[i]);

                    // Calculate and Display Total Values
                    printf("Total Buying Value  : %.2f Tk\n",
                           buyingPrice[i] * quantity[i]);
                    printf("Total Selling Value : %.2f Tk\n",
                           sellingPrice[i] * quantity[i]);

                    printf("---------------------------------\n");
                }
            }

            break;

        // Search Product
        case 3:
            printf("\n========== SEARCH PRODUCT ==========\n");

            {
                // Search Variables
                int searchID;
                int found = 0;

                // Input Product ID
                printf("Enter Product ID to Search: ");
                scanf("%d", &searchID);

                // Search Product Using Loop
                for (int i = 0; i < count; i++) {
                    // Compare Product ID
                    if (id[i] == searchID) {
                        printf("\nProduct Found!\n");

                        // Display Product Information
                        printf("Product ID          : %d\n", id[i]);
                        printf("Product Name        : %s\n", name[i]);
                        printf("Buying Price        : %.2f\n", buyingPrice[i]);
                        printf("Selling Price       : %.2f\n", sellingPrice[i]);
                        printf("Available Stock     : %d %s\n", quantity[i],
                               unit[i]);

                        // Calculate and Display Total Values
                        printf("Total Buying Value  : %.2f Tk\n",
                               buyingPrice[i] * quantity[i]);
                        printf("Total Selling Value : %.2f Tk\n",
                               sellingPrice[i] * quantity[i]);

                        // Product Found
                        found = 1;

                        // Stop Searching
                        break;
                    }
                }

                // Check Search Result
                if (found == 0) {
                    printf("\nProduct Not Found!\n");
                }
            }

            break;

        // Update Product
        case 4:
            printf("\nUpdate Product Selected\n");
            break;

        // Delete Product
        case 5:
            printf("\nDelete Product Selected\n");
            break;

        // Sell Product
        case 6:
            printf("\nSell Product Selected\n");
            break;

        // Daily Report
        case 7:
            printf("\nDaily Report Selected\n");
            break;

        // Exit
        case 8:
            printf("\nThank You for Using SmartMart!\n");
            break;

        // Invalid Choice
        default:
            printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
