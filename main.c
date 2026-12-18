#include <stdio.h>
#include <stdbool.h>

typedef enum {
    SALE,
    RENT
} ListingType;

typedef struct {
    char city[50];
    char district[50];
    char street[100];
} Address;

typedef struct {
    int id;
    Address adress;      //nested structure
    double price;
    double area;
    int rooms;
    int floor;
    ListingType type;       
    bool furnished;
} Apartment;
    
int main() {
    
    int choice = 0;
    
    while (choice != 9) {
        printf(":::::Apartment Listings::::\n");
        printf(" 1. Add an apartment\n");
        printf(" 2. Search apartments\n");
        printf(" 3. Filter apartments\n");
        printf(" 4. Edit apartment\n");
        printf(" 5. Delete apartment\n");
        printf(" 6. Display all apartments\n");
        printf(" 7. Sort apartments\n");
        printf(" 8. Show total apartments\n");
        printf(" 9. Exit\n");
        printf("Enter your choice:");
        
        int result = scanf("%d", &choice);

        if (result == EOF) {
            break;
        }

        if (result == 0) {
            printf("Invalid input! Enter a number.\n");

            int ch = getchar();

            while (ch != '\n' && ch != EOF) {
                ch = getchar();
            }

            continue;
        }
        
        switch (choice) {
            case 1:
                printf("Add an apartment\n");
                break;
                
            case 2:
                printf("Search apartments\n");
                break;
                
            case 3:
                printf("Filter apartments\n");
                break;
                
            case 4:
                printf("Edit apartment\n");
                break;
                
            case 5:
                printf("Delete apartment\n");
                break;
                
            case 6:
                printf("Display all apartments\n");
                break;
                
            case 7:
                printf("Sort apartments\n");
                break;
                
            case 8:
                printf("Show total apartments\n");
                break;
                
            case 9:
                printf("Exit\n");
                break;
                
            default:
                printf("Invalid choice!\n");
                break;
        }
    }

    
    
    
    
    
    
}
