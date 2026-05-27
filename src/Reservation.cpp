#include "Reservation.h"
#include <iostream>
using namespace std;

Reservation::Reservation() {
    reservationId = 0;
    guestName = "";
    roomNumber = 0;
    nights = 0;
    totalCost = 0.0;
    status = "Pending";
}

Reservation::Reservation(int reservationId, string guestName, int roomNumber, int nights, double totalCost, string status) {
    this->reservationId = reservationId;
    this->guestName = guestName;
    this->roomNumber = roomNumber;
    this->nights = nights;
    this->totalCost = totalCost;
    this->status = status;
}

void Reservation::setReservationId(int reservationId) { this->reservationId = reservationId; }
void Reservation::setGuestName(string guestName) { this->guestName = guestName; }
void Reservation::setRoomNumber(int roomNumber) { this->roomNumber = roomNumber; }
void Reservation::setNights(int nights) { this->nights = nights; }
void Reservation::setTotalCost(double totalCost) { this->totalCost = totalCost; }
void Reservation::setStatus(string status) { this->status = status; }

int Reservation::getReservationId() const { return reservationId; }
string Reservation::getGuestName() const { return guestName; }
int Reservation::getRoomNumber() const { return roomNumber; }
int Reservation::getNights() const { return nights; }
double Reservation::getTotalCost() const { return totalCost; }
string Reservation::getStatus() const { return status; }

void Reservation::display() const {
    cout << "Reservation ID: " << reservationId << endl;
    cout << "Guest Name: " << guestName << endl;
    cout << "Room Number: " << roomNumber << endl;
    cout << "Nights: " << nights << endl;
    cout << "Total Cost: " << totalCost << endl;
    cout << "Status: " << status << endl;
}
