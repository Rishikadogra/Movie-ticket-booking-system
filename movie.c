#include <stdio.h>
#include <string.h>

#define MAX_MOVIES 3
#define MAX_SEATS 50

int main() {
    char movieNames[MAX_MOVIES][50];
    int totalSeats[MAX_MOVIES];
    int seatsBooked[MAX_MOVIES];
    int i;

    // initialize movies
    strcpy(movieNames[0], "Movie X");
    totalSeats[0] = MAX_SEATS;
    seatsBooked[0] = 0;

    strcpy(movieNames[1], "Movie Y");
    totalSeats[1] = MAX_SEATS;
    seatsBooked[1] = 0;

    strcpy(movieNames[2], "Movie Z");
    totalSeats[2] = MAX_SEATS;
    seatsBooked[2] = 0;

    int choice, num;
    while (1) {
        printf("\n=== Movie Ticket Booking System ===\n");
        printf("1. Show Movies\n");
        printf("2. Book Ticket\n");
        printf("3. Cancel Ticket\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            // show movies
            printf("\nAvailable Movies:\n");
            for (i = 0; i < MAX_MOVIES; i++) {
                int seatsLeft = totalSeats[i] - seatsBooked[i];
                printf("%d. %s \t Seats left: %d\n", i + 1, movieNames[i], seatsLeft);
            }
        }
        else if (choice == 2) {
            // book
            printf("\nSelect movie number to book: ");
            scanf("%d", &choice);
            if (choice < 1 || choice > MAX_MOVIES) {
                printf("Invalid movie selection.\n");
            } else {
                int idx = choice - 1;
                int seatsLeft = totalSeats[idx] - seatsBooked[idx];
                if (seatsLeft == 0) {
                    printf("No seats left for %s.\n", movieNames[idx]);
                } else {
                    printf("How many tickets do you want to book? ");
                    scanf("%d", &num);
                    if (num <= 0) {
                        printf("Invalid number of tickets.\n");
                    } else if (num > seatsLeft) {
                        printf("Only %d seats are available.\n", seatsLeft);
                    } else {
                        seatsBooked[idx] += num;
                        printf("Successfully booked %d ticket(s) for %s.\n", num, movieNames[idx]);
                    }
                }
            }
        }
        else if (choice == 3) {
            // cancel
            printf("\nSelect movie number to cancel booking: ");
            scanf("%d", &choice);
            if (choice < 1 || choice > MAX_MOVIES) {
                printf("Invalid movie selection.\n");
            } else {
                int idx = choice - 1;
                printf("You have booked %d seat(s) for %s.\n", seatsBooked[idx], movieNames[idx]);
                printf("How many tickets do you want to cancel? ");
                scanf("%d", &num);
                if (num <= 0) {
                    printf("Invalid number.\n");
                } else if (num > seatsBooked[idx]) {
                    printf("Cannot cancel more than booked (%d).\n", seatsBooked[idx]);
                } else {
                    seatsBooked[idx] -= num;
                    printf("Cancelled %d ticket(s) for %s.\n", num, movieNames[idx]);
                }
            }
        }
        else if (choice == 4) {
            printf("Thank you. Exiting.\n");
            break;
        }
        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
