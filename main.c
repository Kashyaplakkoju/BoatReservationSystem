#include <stdio.h>
#include <stdlib.h>
#include "boat.h"
#include "reservation.h"

#define MAX_BOATS 50

int main() {
    Boat boats[MAX_BOATS];
    int boatCount = loadBoats("data/boats.txt", boats, MAX_BOATS);

    if (boatCount == 0) {
        printf("No boats loaded. Please check data/boats.txt\n");
        return 1;
    }

    int choice;
    Reservation res;

    while (1) {
        printf("\n=== Boat Reservation System ===\n");
        printf("1. View Available Boats\n");
        printf("2. Make a Reservation\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                displayBoats(boats, boatCount);
                break;
            case 2:
                displayBoats(boats, boatCount);
                if (makeReservation(boats, boatCount, &res)) {
                    printReservation(&res);
                    saveBoats("data/boats.txt", boats, boatCount);
                }
                break;
            case 3:
                printf("Exiting... Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
