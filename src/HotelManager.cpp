#include "HotelManager.h"
#include <iostream>
using namespace std;

void HotelManager::addRoom(const Room& room) {
    rooms.push_back(room);
}

void HotelManager::listRooms() const {
    if (rooms.empty()) {
        cout << "No rooms available." << endl;
        return;
    }

    for (const auto& room : rooms) {
        cout << "----------------------" << endl;
        room.display();
    }
}

Room* HotelManager::findRoomByNumber(int roomNumber) {
    for (auto& room : rooms) {
        if (room.getRoomNumber() == roomNumber) {
            return &room;
        }
    }
    return nullptr;
}

void HotelManager::updateRoomAvailability(int roomNumber, bool available) {
    Room* room = findRoomByNumber(roomNumber);
    if (room != nullptr) {
        room->setAvailable(available);
        cout << "Room availability updated." << endl;
    } else {
        cout << "Room not found." << endl;
    }
}

void HotelManager::makeReservation(const Reservation& reservation) {
    reservations.push_back(reservation);
}

void HotelManager::listReservations() const {
    if (reservations.empty()) {
        cout << "No reservations found." << endl;
        return;
    }

    for (const auto& reservation : reservations) {
        cout << "----------------------" << endl;
        reservation.display();
    }
}

Reservation* HotelManager::findReservationById(int reservationId) {
    for (auto& reservation : reservations) {
        if (reservation.getReservationId() == reservationId) {
            return &reservation;
        }
    }
    return nullptr;
}

void HotelManager::updateReservationStatus(int reservationId, string status) {
    Reservation* reservation = findReservationById(reservationId);
    if (reservation != nullptr) {
        reservation->setStatus(status);
        cout << "Reservation status updated." << endl;
    } else {
        cout << "Reservation not found." << endl;
    }
}
