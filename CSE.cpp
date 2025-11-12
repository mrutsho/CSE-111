#include <bits/stdc++.h>
using namespace std;

class Ticket {
protected:
    string ticketID, source, destination;
    float distance;

public:
    void setTicketInfo() {
        cin >> ticketID >> source >> destination >> distance;
    }

    void displayTicketInfo() {
        cout << ticketID << " " << source << " " << destination << " " <<distance << " km"<< endl;
    }

    virtual float calculateFare() {
        return distance * 1.0;
    }
};

class TrainTicket : private Ticket {
private:
    string coachType;

public:
    void setTrainTicketInfo() {
        setTicketInfo();
        cin >> coachType;
    }

    float calculateFare() {
        float baseFare = distance * 1.0;
        if (coachType == "AC")
            baseFare += 200;
        else if (coachType == "Sleeper")
            baseFare += 100;
        return baseFare;
    }

    void displayTrainTicket() {
        displayTicketInfo();
        cout << "coach type: " << coachType << endl;
        cout << "total fare: " << calculateFare() << " tk" << endl;
    }
};

class FlightTicket : protected Ticket {
protected:
    string seatClass;
    float luggageWeight;

public:
    void setFlightTicketInfo() {
        setTicketInfo();
        cin >> seatClass >> luggageWeight;
    }

    float calculateFare() {
        float baseFare = distance * 25.0;
        if (seatClass == "Business")
            baseFare += 20000;
        if (luggageWeight > 20)
            baseFare += (luggageWeight - 20) * 5000;
        return baseFare;
    }

    void displayFlightTicket() {
        displayTicketInfo();
        cout << "seat class: " << seatClass << endl;
        cout << "luggage weight: " << luggageWeight << " kg" << endl;
        cout << "total fare: " << calculateFare() << " tk" << endl;
    }
};

int main() {
    TrainTicket t;
    FlightTicket f;

    t.setTrainTicketInfo();
    t.displayTrainTicket();
    f.setFlightTicketInfo();
    f.displayFlightTicket();

    return 0;
}
