#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "boat.h"

int loadBoats(const char *filename, Boat boats[], int max) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        perror("File open failed");
        return 0;
    }
    int count = 0;
    while (fscanf(fp, "%49[^,],%d\n", boats[count].type, &boats[count].seats) == 2 && count < max) {
        count++;
    }
    fclose(fp);
    return count;
}

void saveBoats(const char *filename, Boat boats[], int count) {
    FILE *fp = fopen(filename, "w");
    if (!fp) {
        perror("File save failed");
        return;
    }
    for (int i = 0; i < count; i++) {
        fprintf(fp, "%s,%d\n", boats[i].type, boats[i].seats);
    }
    fclose(fp);
}

void displayBoats(Boat boats[], int count) {
    printf("\n--- Available Boats ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %-10s | Seats: %d\n", i+1, boats[i].type, boats[i].seats);
    }
}
