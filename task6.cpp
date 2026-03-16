#include <iostream>
using namespace std;

class Gadget {
protected:
    string brand;
    string model;

public:
    Gadget(string b, string m) {
        brand = b;
        model = m;
    }

    void showGadget() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

class Phone : virtual public Gadget {
protected:
    int simCount;

public:
    Phone(string b, string m, int sim) : Gadget(b, m) {
        simCount = sim;
    }

    void showPhone() {
        cout << "SIM Count: " << simCount << endl;
    }
};

class Pad : virtual public Gadget {
protected:
    bool penSupport;

public:
    Pad(string b, string m, bool pen) : Gadget(b, m) {
        penSupport = pen;
    }

    void showPad() {
        cout << "Pen Support: " << (penSupport ? "Yes" : "No") << endl;
    }
};

class SmartHybrid : public Phone, public Pad {
public:
    SmartHybrid(string b, string m, int sim, bool pen)
        : Gadget(b, m), Phone(b, m, sim), Pad(b, m, pen) {}

    void showHybrid() {
        showGadget();
        showPhone();
        showPad();
    }
};

int main() {
    SmartHybrid sh("TechNova", "XBlend", 2, true);
    sh.showHybrid();
}