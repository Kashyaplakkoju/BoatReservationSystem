#ifndef RESERVATION_H
#define RESERVATION_H
#include "boat.h"

typedef struct {
    char name[50];
    char boatType[50];
    int seatsBooked;
} Reservation;

int makeReservation(Boat boats[], int count, Reservation *res);
void printReservation(const Reservation *res);

#endif
