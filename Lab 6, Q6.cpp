// same concept as Q4.. 
#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    string brand;
    string model;

public:
    Device(string b = "", string m = "") {
        brand = b;
        model = m;
    }
};

class Smartphone : virtual public Device {
protected:
    int simSlots;

public:
    Smartphone(string b, string m, int sim) : Device(b, m) {
        simSlots = sim;
    }
};

class Tablet : virtual public Device {
protected:
    bool stylusSupport;

public:
    Tablet(string b, string m, bool stylus) : Device(b, m) {
        stylusSupport = stylus;
    }
};

class HybridDevice : public Smartphone, public Tablet {
public:
    HybridDevice(string b, string m, int sim, bool stylus) : Device(b, m), Smartphone(b, m, sim), Tablet(b, m, stylus) {}

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "SIM Slots: " << simSlots << endl;
        cout << "Stylus Support: " << (stylusSupport ? "Yes" : "No") << endl;
    }
};

int main() {

    HybridDevice hd1("Xiaomi", "Note Tab Pro", 2, true);
	hd1.display();

    return 0;
}
