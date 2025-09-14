# Boat Reservation System (C)

A menu-driven boat booking system with file persistence.

## Features
- Load boat types and seats dynamically from `boats.txt`
- Display available boats
- Book seats with confirmation
- Update availability in file
- Reservation summary display

## Compile
```bash
gcc main.c boat.c reservation.c -o boat_reservation
```

## Run
```bash
./boat_reservation
```

## Data File
Edit `data/boats.txt`:
```
BoatType,Seats
Speedboat,10
Yacht,5
Ferry,20
```
