# Blue Resort Booking System

A simple command-line room booking application written in C for **Blue Resort**. Users can view room types and rates, book a room, and review their current booking details.

## Features

- **Room Selection & Pricing:**
  - **Standard Room:** Rs. 1,000 / day
  - **Deluxe Room:** Rs. 2,000 / day
  - **Suite Room:** Rs. 3,000 / day
- **Guest Booking:** Records guest name, phone number, room category, and duration of stay, then calculates the total cost automatically.
- **Booking Lookup:** Displays the saved reservation details anytime during the session.
- **Input Validation:** Handles multi-word guest names, prevents buffer overflows, and validates numeric inputs.

## Project Structure

```text
blue-resort-booking/
├── main.c      # Main C source file containing booking logic and menu loop
└── README.md   # Project documentation
