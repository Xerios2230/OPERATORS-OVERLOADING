#include <iostream>
#include <string>
using namespace std;

class Airplane {
private:
    string model;
    string type;
    int passengers;
    int maxPassengers;

public:
    Airplane(string m, string t, int p, int maxP) : model(m), type(t), passengers(p), maxPassengers(maxP) {}

    Airplane& operator++() {
        if (passengers < maxPassengers) passengers++;
        return *this;
    }

    Airplane& operator--() {
        if (passengers > 0) passengers--;
        return *this;
    }

    void operator()(int value) {
        passengers += value;
        if (passengers > maxPassengers) passengers = maxPassengers;
    }

    void Show() const {
        cout << "Модель: " << model << ", Тип: " << type
            << ", Пасажири: " << passengers << "/" << maxPassengers << endl;
    }

    friend bool operator==(const Airplane& a1, const Airplane& a2);
    friend bool operator>(const Airplane& a1, const Airplane& a2);
};

bool operator==(const Airplane& a1, const Airplane& a2) {
    return a1.type == a2.type;
}

bool operator>(const Airplane& a1, const Airplane& a2) {
    return a1.maxPassengers > a2.maxPassengers;
}

int main() {
    Airplane plane1("Boeing 737", "Passenger", 100, 180);
    Airplane plane2("Airbus A320", "Passenger", 150, 160);
    Airplane plane3("Cessna 172", "Private", 2, 4);

    plane1.Show();
    plane2.Show();
    plane3.Show();

    ++plane1;
    --plane2;
    plane3(3);

    plane1.Show();
    plane2.Show();
    plane3.Show();

    cout << "plane1 і plane2 мають однаковий тип? " << (plane1 == plane2) << endl;
    cout << "plane1 має більше макс пасажирів ніж plane2? " << (plane1 > plane2) << endl;

}