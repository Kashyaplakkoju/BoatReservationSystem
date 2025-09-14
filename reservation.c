#include <stdio.h>
#include <string.h>
#include "reservation.h"

int makeReservation(Boat boats[], int count, Reservation *res) {
    int choice, seats;
    printf("Enter passenger name: ");
    scanf("%49s", res->name);

    printf("\nChoose a boat by number: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > count) {
        printf("Invalid boat selection!\n");
        return 0;
    }

    printf("Seats to book: ");
    scanf("%d", &seats);

    if (seats <= 0 || seats > boats[choice-1].seats) {
        printf("Not enough seats available!\n");
        return 0;
    }

    boats[choice-1].seats -= seats;
    strcpy(res->boatType, boats[choice-1].type);
    res->seatsBooked = seats;

    char confirm;
    printf("Confirm booking (y/n)? ");
    scanf(" %c", &confirm);
    if (confirm != 'y' && confirm != 'Y') {
        printf("Booking cancelled.\n");
        return 0;
    }

    printf("\nBooking successful!\n");
    return 1;
}

void printReservation(const Reservation *res) {
    printf("\n--- Reservation Summary ---\n");
    printf("Passenger: %s\n", res->name);
    printf("Boat: %s\n", res->boatType);
    printf("Seats Booked: %d\n", res->seatsBooked);
}
