#ifndef BOAT_H
#define BOAT_H

typedef struct {
    char type[50];
    int seats;
} Boat;

int loadBoats(const char *filename, Boat boats[], int max);
void saveBoats(const char *filename, Boat boats[], int count);
void displayBoats(Boat boats[], int count);

#endif
