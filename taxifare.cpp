#include <iostream>
using namespace std;

class TaxiFare {
private:
    double fare;

public:

    // Constructor
    TaxiFare(double f = 0) {
        fare = f;
    }

    // Function Overloading

    // Distance only
    double calculateFare(double distance) {
        return distance * 50;
    }

    // Distance + waiting time
    double calculateFare(double distance, double waitingTime) {
        return (distance * 50) + (waitingTime * 10);
    }

    // Distance + waiting time + surcharge
    double calculateFare(double distance, double waitingTime, double surcharge) {
        return (distance * 50) + (waitingTime * 10) + surcharge;
    }

    // Set Fare
    void setFare(double f) {
        fare = f;
    }

    // Get Fare
    double getFare() {
        return fare;
    }

    // + Operator Overloading
    TaxiFare operator+(TaxiFare t) {
        return TaxiFare(fare + t.fare);
    }

    // == Operator Overloading
    bool operator==(TaxiFare t) {
        return fare == t.fare;
    }
};

// Input Validation Function
double getValidInput(string msg) {

    double value;

    do {
        cout << msg;
        cin >> value;

        if (value < 0) {
            cout << "Invalid Input! Enter positive number.\n";
        }

    } while (value < 0);

    return value;
}

int main() {

    TaxiFare trip1, trip2, totalTrip;

    int choice;

    double distance, waiting, surcharge;
    double fare1, fare2;

    cout << "===== Taxi Fare Management System =====\n";

    // Trip 1
    cout << "\nTrip 1\n";
    cout << "1. Distance Only\n";
    cout << "2. Distance + Waiting Time\n";
    cout << "3. Distance + Waiting Time + Night Surcharge\n";

    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {

        distance = getValidInput("Enter distance: ");
        fare1 = trip1.calculateFare(distance);

    }
    else if (choice == 2) {

        distance = getValidInput("Enter distance: ");
        waiting = getValidInput("Enter waiting time: ");

        fare1 = trip1.calculateFare(distance, waiting);

    }
    else if (choice == 3) {

        distance = getValidInput("Enter distance: ");
        waiting = getValidInput("Enter waiting time: ");
        surcharge = getValidInput("Enter surcharge: ");

        fare1 = trip1.calculateFare(distance, waiting, surcharge);

    }
    else {

        cout << "Invalid Choice!";
        return 0;
    }

    trip1.setFare(fare1);

    // Trip 2
    cout << "\nTrip 2\n";
    cout << "1. Distance Only\n";
    cout << "2. Distance + Waiting Time\n";
    cout << "3. Distance + Waiting Time + Night Surcharge\n";

    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {

        distance = getValidInput("Enter distance: ");
        fare2 = trip2.calculateFare(distance);

    }
    else if (choice == 2) {

        distance = getValidInput("Enter distance: ");
        waiting = getValidInput("Enter waiting time: ");

        fare2 = trip2.calculateFare(distance, waiting);

    }
    else if (choice == 3) {

        distance = getValidInput("Enter distance: ");
        waiting = getValidInput("Enter waiting time: ");
        surcharge = getValidInput("Enter surcharge: ");

        fare2 = trip2.calculateFare(distance, waiting, surcharge);

    }
    else {

        cout << "Invalid Choice!";
        return 0;
    }

    trip2.setFare(fare2);

    // Display
    cout << "\nTrip 1 Fare = Rs." << trip1.getFare() << endl;
    cout << "Trip 2 Fare = Rs." << trip2.getFare() << endl;

    // Combine fares
    totalTrip = trip1 + trip2;

    cout << "Combined Fare = Rs." << totalTrip.getFare() << endl;

    // Compare fares
    if (trip1 == trip2) {
        cout << "Both fares are equal.\n";
    }
    else {
        cout << "Fares are different.\n";
    }

    return 0;
}