#include <iostream>
using namespace std;

class Vehicle {
    string name;
    int number;
    float fare;
    bool parked;

public:

    void input() {
        cout << "Enter Vehicle Name: ";
        cin >> name;

        cout << "Enter Vehicle Number: ";
        cin >> number;

        cout << "Enter Fare per km: ";
        cin >> fare;

        parked = false;
    }

    void display() {
        cout << "\nVehicle Name: " << name << endl;
        cout << "Vehicle Number: " << number << endl;
        cout << "Fare per km: " << fare << endl;

        if (parked)
            cout << "Status: Parked" << endl;
        else
            cout << "Status: On Road" << endl;
    }

    void calculateFare(int distance) {
        cout << "Total Fare: " << fare * distance << endl;
    }

    void park() {
        parked = true;
        cout << "Vehicle Parked Successfully\n";
    }

    void removeVehicle() {
        parked = false;
        cout << "Vehicle Removed from Parking\n";
    }
};

int main() {
    Vehicle v;

    v.input();

    v.park();

    v.display();

    int distance;
    cout << "\nEnter Distance: ";
    cin >> distance;

    v.calculateFare(distance);

    v.removeVehicle();

    v.display();

    return 0;
}