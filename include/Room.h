#ifndef ROOM_H
#define ROOM_H

#include <string>
using namespace std;

class Room {
private:
    int roomNumber;
    string roomType;
    double pricePerNight;
    bool available;

public:
    Room();
    Room(int roomNumber, string roomType, double pricePerNight, bool available);

    void setRoomNumber(int roomNumber);
    void setRoomType(string roomType);
    void setPricePerNight(double pricePerNight);
    void setAvailable(bool available);

    int getRoomNumber() const;
    string getRoomType() const;
    double getPricePerNight() const;
    bool isAvailable() const;

    void display() const;
};

#endif
