#include <stdio.h>
#include <string.h>

#define NAME_LEN 50
#define PHONE_LEN 20

typedef struct {
    char name[NAME_LEN];
    char phone[PHONE_LEN];
    int roomType;
    int days;
    float totalCost;
    int isBooked;
} Customer;

Customer blueResortBooking = {"", "", 0, 0, 0.0f, 0};

static void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* discard remaining characters */
    }
}

static float getRoomRate(int type) {
    switch (type) {
        case 1: return 1000.0f;
        case 2: return 2000.0f;
        case 3: return 3000.0f;
        default: return 0.0f;
    }
}

static const char *getRoomName(int type) {
    switch (type) {
        case 1: return "Standard";
        case 2: return "Deluxe";
        case 3: return "Suite";
        default: return "Unknown";
    }
}

void bookRoom(void) {
    int type;
    int days;
    float pricePerDay;

    printf("\n--- Room Types and Pricing ---\n");
    printf("1. Standard Room: Rs. 1000 per day\n");
    printf("2. Deluxe Room: Rs. 2000 per day\n");
    printf("3. Suite Room: Rs. 3000 per day\n");
    printf("Enter room type (1, 2, or 3): ");

    if (scanf("%d", &type) != 1) {
        clearInputBuffer();
        printf("Invalid input! Please enter a number.\n");
        return;
    }
    clearInputBuffer();

    pricePerDay = getRoomRate(type);
    if (pricePerDay == 0.0f) {
        printf("Invalid room type selection!\n");
        return;
    }

    printf("Enter your name: ");
    if (fgets(blueResortBooking.name, sizeof(blueResortBooking.name), stdin) == NULL) {
        printf("Error reading name.\n");
        return;
    }
    blueResortBooking.name[strcspn(blueResortBooking.name, "\n")] = '\0';

    printf("Enter your phone number: ");
    if (scanf("%19s", blueResortBooking.phone) != 1) {
        clearInputBuffer();
        printf("Error reading phone number.\n");
        return;
    }
    clearInputBuffer();

    printf("Enter number of days to stay: ");
    if (scanf("%d", &days) != 1 || days <= 0) {
        clearInputBuffer();
        printf("Days must be a positive number!\n");
        return;
    }
    clearInputBuffer();

    blueResortBooking.roomType = type;
    blueResortBooking.days = days;
    blueResortBooking.totalCost = pricePerDay * (float)days;
    blueResortBooking.isBooked = 1;

    printf("\nRoom booked successfully at Blue Resort!\n");
    printf("Total Cost: Rs. %.2f\n", blueResortBooking.totalCost);
}

void viewBooking(void) {
    if (!blueResortBooking.isBooked) {
        printf("\nNo booking found.\n");
        return;
    }

    printf("\n--- Booking Details for Blue Resort ---\n");
    printf("Customer Name: %s\n", blueResortBooking.name);
    printf("Phone Number: %s\n", blueResortBooking.phone);
    printf("Room Type: %s\n", getRoomName(blueResortBooking.roomType));
    printf("Days Staying: %d\n", blueResortBooking.days);
    printf("Total Amount: Rs. %.2f\n", blueResortBooking.totalCost);
}

int main(void) {
    int choice;

    while (1) {
        printf("\n===== Blue Resort Booking System =====\n");
        printf("1. Book a Room\n");
        printf("2. View My Booking\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            clearInputBuffer();
            printf("Invalid choice. Please enter a number.\n");
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1:
                bookRoom();
                break;
            case 2:
                viewBooking();
                break;
            case 3:
                printf("Thank you for using Blue Resort Booking System!\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    }
}
