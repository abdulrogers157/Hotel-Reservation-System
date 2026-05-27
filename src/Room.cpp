#include "Room.h"
#include <iostream>
using namespace std;

Room::Room() {
    roomNumber = 0;
    roomType = "";
    pricePerNight = 0.0;
    available = true;
}

Room::Room(int roomNumber, string roomType, double pricePerNight, bool available) {
    this->roomNumber = roomNumber;
    this->roomType = roomType;
    this->pricePerNight = pricePerNight;
    this->available = available;
}

void Room::setRoomNumber(int roomNumber) { this->roomNumber = roomNumber; }
void Room::setRoomType(string roomType) { this->roomType = roomType; }
void Room::setPricePerNight(double pricePerNight) { this->pricePerNight = pricePerNight; }
void Room::setAvailable(bool available) { this->available = available; }

int Room::getRoomNumber() const { return roomNumber; }
string Room::getRoomType() const { return roomType; }
double Room::getPricePerNight() const { return pricePerNight; }
bool Room::isAvailable() const { return available; }

void Room::display() const {
    cout << "Room Number: " << roomNumber << endl;
    cout << "Room Type: " << roomType << endl;
    cout << "Price Per Night: " << pricePerNight << endl;
    cout << "Available: " << (available ? "Yes" : "No") << endl;
}
