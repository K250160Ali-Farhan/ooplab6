#include <iostream>
using namespace std;

class Transport {
protected:
    string brand;
    string type;
    int productionYear;

public:
    Transport(string brand, string type, int productionYear) {
        this->brand = brand;
        this->type = type;
        this->productionYear = productionYear;
    }

    void showTransport() {
        cout << "Brand: " << brand << endl;
        cout << "Type: " << type << endl;
        cout << "Year: " << productionYear << endl;
    }
};

class Automobile : public Transport {
protected:
    int numberOfDoors;
    float mileage;

public:
    Automobile(string brand, string type, int productionYear, int numberOfDoors, float mileage)
        : Transport(brand, type, productionYear) 
    {
        this->numberOfDoors = numberOfDoors;
        this->mileage = mileage;
    }

    void showAutomobile() {
        showTransport();
        cout << "Doors: " << numberOfDoors << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
    }
};

class ElectricVehicle : public Automobile {
    int batteryRange;

public:
    ElectricVehicle(string brand, string type, int productionYear, int numberOfDoors, float mileage, int batteryRange)
        : Automobile(brand, type, productionYear, numberOfDoors, mileage) 
    {
        this->batteryRange = batteryRange;
    }

    void showDetails() {
        showAutomobile();
        cout << "Battery Range: " << batteryRange << " km" << endl;
    }
};

int main() {
    ElectricVehicle ev("Tesla", "Model S", 2024, 4, 0, 600);
    ev.showDetails();
}