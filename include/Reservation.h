#ifndef RESERVATION_H
#define RESERVATION_H

#include <string>
using namespace std;

class Reservation {
private:
    int reservationId;
    string guestName;
    int roomNumber;
    int nights;
    double totalCost;
    string status;

public:
    Reservation();
    Reservation(int reservationId, string guestName, int roomNumber, int nights, double totalCost, string status);

    void setReservationId(int reservationId);
    void setGuestName(string guestName);
    void setRoomNumber(int roomNumber);
    void setNights(int nights);
    void setTotalCost(double totalCost);
    void setStatus(string status);

    int getReservationId() const;
    string getGuestName() const;
    int getRoomNumber() const;
    int getNights() const;
    double getTotalCost() const;
    string getStatus() const;

    void display() const;
};

#endif
