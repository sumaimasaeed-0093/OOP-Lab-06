#include <iostream>
using namespace std;

class Position {
protected:
    int x, y, z;

public:
    Position(int posx, int posy, int posz) {
        x = posx;
        y = posy;
        z = posz;
    }

    void displayPosition() {
        cout << "Position: (" << x << ", " << y << ", " << z << ")" << endl;
    }
};

class Health {
protected:
    int health;

public:
    Health(int h) {
        health = h;
    }

    void displayHealth() {
        cout << "Health: " << health << endl;
    }
};

class Character : public Position, public Health {
public:
    Character(int posx, int posy, int posz, int h) : Position(posx, posy, posz), Health(h) {}

    void display() {
        cout << "Character Status:" << endl;
        displayPosition();
        displayHealth();
    }
};

int main() {
    Character hero(11, 25, 7, 78);
    hero.display();

    return 0;
}
