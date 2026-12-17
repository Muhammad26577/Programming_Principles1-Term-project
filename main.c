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
    
}
