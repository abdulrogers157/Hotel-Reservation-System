#include <iostream>
#include <limits>
#include "HotelManager.h"
using namespace std;

int main() {
    HotelManager manager;
    int choice;

    do {
        cout << "\n===== Hotel Reservation System =====" << endl;
        cout << "1. Add Room" << endl;
        cout << "2. Make Reservation" << endl;
        cout << "3. List Rooms" << endl;
        cout << "4. List Reservations" << endl;
        cout << "5. Update Room Availability" << endl;
        cout << "6. Update Reservation Status" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {
            int roomNumber;
            string roomType;
            double pricePerNight;
            bool available = true;

            cout << "Enter Room Number: ";
            cin >> roomNumber;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Room Type: ";
            getline(cin, roomType);

            cout << "Enter Price Per Night: ";
            cin >> pricePerNight;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            manager.addRoom(Room(roomNumber, roomType, pricePerNight, available));
            cout << "Room added successfully." << endl;
        }
        else if (choice == 2) {
            int reservationId, roomNumber, nights;
            string guestName;

            cout << "Enter Reservation ID: ";
            cin >> reservationId;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Guest Name: ";
            getline(cin, guestName);

            cout << "Enter Room Number: ";
            cin >> roomNumber;

            cout << "Enter Number of Nights: ";
            cin >> nights;

            Room* room = manager.findRoomByNumber(roomNumber);
            if (room != nullptr && room->isAvailable()) {
                double totalCost = room->getPricePerNight() * nights;
                manager.makeReservation(Reservation(reservationId, guestName, roomNumber, nights, totalCost, "Confirmed"));
                manager.updateRoomAvailability(roomNumber, false);
                cout << "Reservation successful." << endl;
            } else {
                cout << "Room is not available or does not exist." << endl;
            }
        }
        else if (choice == 3) {
            manager.listRooms();
        }
        else if (choice == 4) {
            manager.listReservations();
        }
        else if (choice == 5) {
            int roomNumber;
            int statusChoice;

            cout << "Enter Room Number: ";
            cin >> roomNumber;
            cout << "1. Available" << endl;
            cout << "2. Not Available" << endl;
            cout << "Choose status: ";
            cin >> statusChoice;

            if (statusChoice == 1) {
                manager.updateRoomAvailability(roomNumber, true);
            } else if (statusChoice == 2) {
                manager.updateRoomAvailability(roomNumber, false);
            } else {
                cout << "Invalid status choice." << endl;
            }
        }
        else if (choice == 6) {
            int reservationId;
            string status;

            cout << "Enter Reservation ID: ";
            cin >> reservationId;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter New Status: ";
            getline(cin, status);

            manager.updateReservationStatus(reservationId, status);
        }
        else if (choice == 0) {
            cout << "Exiting program." << endl;
        }
        else {
            cout << "Invalid choice." << endl;
        }

    } while (choice != 0);

    return 0;
}
