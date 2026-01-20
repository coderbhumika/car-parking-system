#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Car {
    string vehicleNumber;
    bool occupied;
};

int main() {
    const int TOTAL_SLOTS = 10;
    vector<Car> parking(TOTAL_SLOTS);

    // Initialize slots
    for (int i = 0; i < TOTAL_SLOTS; i++) {
        parking[i].occupied = false;
    }

    int choice;
    string vehicleNo;

    while (true) {
        cout << "\n===== Car Parking Management System =====\n";
        cout << "1. Park Car\n";
        cout << "2. Remove Car\n";
        cout << "3. View Parking Status\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter vehicle number: ";
            cin >> vehicleNo;

            bool parked = false;
            for (int i = 0; i < TOTAL_SLOTS; i++) {
                if (!parking[i].occupied) {
                    parking[i].vehicleNumber = vehicleNo;
                    parking[i].occupied = true;
                    cout << "Car parked at slot " << i + 1 << endl;
                    parked = true;
                    break;
                }
            }

            if (!parked) {
                cout << "Parking full! No slots available.\n";
            }
        }

        else if (choice == 2) {
            cout << "Enter vehicle number to remove: ";
            cin >> vehicleNo;

            bool found = false;
            for (int i = 0; i < TOTAL_SLOTS; i++) {
                if (parking[i].occupied && parking[i].vehicleNumber == vehicleNo) {
                    parking[i].occupied = false;
                    parking[i].vehicleNumber = "";
                    cout << "Car removed from slot " << i + 1 << endl;
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Vehicle not found in parking.\n";
            }
        }

        else if (choice == 3) {
            cout << "\n--- Parking Status ---\n";
            for (int i = 0; i < TOTAL_SLOTS; i++) {
                cout << "Slot " << i + 1 << ": ";
                if (parking[i].occupied)
                    cout << "Occupied (" << parking[i].vehicleNumber << ")\n";
                else
                    cout << "Available\n";
            }
        }

        else if (choice == 4) {
            cout << "Exiting system...\n";
            break;
        }

        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
