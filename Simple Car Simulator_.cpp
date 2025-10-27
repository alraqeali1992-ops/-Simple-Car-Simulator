#include <iostream>
using namespace std;

// تعريف الكلاس
class Car {
private:
    string brand;
    int speed;

public:
    // Constructor
    Car(string b) {
        brand = b;
        speed = 0;
    }

    void accelerate() {
        speed += 20;
        cout << brand << " accelerated to " << speed << " km/h 🚗" << endl;
    }

    void stop() {
        speed = 0;
        cout << brand << " stopped. 🅿️" << endl;
    }
};

int main() {
    Car c1("Toyota");
    c1.accelerate();
    c1.accelerate();
    c1.stop();

    return 0;
}