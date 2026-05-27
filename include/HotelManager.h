#ifndef HOTELMANAGER_H
#define HOTELMANAGER_H

#include "Room.h"
#include "Reservation.h"
#include <vector>
using namespace std;

class HotelManager {
private:
    vector<Room> rooms;
    vector<Reservation> reservations;

public:
    void addRoom(const Room& room);
    void listRooms() const;
    Room* findRoomByNumber(int roomNumber);
    void updateRoomAvailability(int roomNumber, bool available);

    void makeReservation(const Reservation& reservation);
    void listReservations() const;
    Reservation* findReservationById(int reservationId);
    void updateReservationStatus(int reservationId, string status);
};

#endif
