#include <iostream>
#include <string>
using namespace std;

struct IPrint
{
    virtual void PrintConsole() = 0;
};

class Transport : public IPrint
{
protected:
    string name;
    string color;
    double speed;

public:
    Transport() {}
    Transport(string n, string c, double s) : name(n), color(c), speed(s) {}

    virtual void Print() {
        cout << "Name: " << name
            << "  Color: " << color
            << "  Speed: " << speed;
    }
};

class GroundTransport : public Transport
{
protected:
    int passengers;

public:
    GroundTransport() {}
    GroundTransport(string n, string c, double s, int p)
        : Transport(n, c, s), passengers(p) {
    }

    void Print() 
    {
        Transport::Print();
        cout << "  Passengers: " << passengers;
    }
};

class AirTransport : public Transport
{
protected:
    double wingspan;

public:
    AirTransport() {}
    AirTransport(string n, string c, double s, double w)
        : Transport(n, c, s), wingspan(w) {
    }

    void Print()
    {
        Transport::Print();
        cout << "  Wingspan: " << wingspan;
    }
};

class Car : public GroundTransport
{
    string engine;

public:
    Car(string n, string c, double s, int p, string e)
        : GroundTransport(n, c, s, p), engine(e) {
    }

    void Print()
    {
        GroundTransport::Print();
        cout << "  Engine: " << engine;
    }

    void PrintConsole() 
    {
        Print();
        cout << endl;
    }
};

class Plane : public AirTransport
{
    double flightHours;

public:
    Plane(string n, string c, double s, double w, double fh)
        : AirTransport(n, c, s, w), flightHours(fh) {
    }

    void Print()
    {
        AirTransport::Print();
        cout << "  FlightHours: " << flightHours;
    }

    void PrintConsole()
    {
        Print();
        cout << endl;
    }
};

class Animal : public IPrint
{
protected:
    string type;
    int age;
    double weight;
    string foodType;

public:
    Animal() {}
    Animal(string t, int a, double w, string f) : type(t), age(a), weight(w), foodType(f) {}

    void Print() {
        cout << "Type: " << type << " Age: " << age << " Weight: " << weight << " Food: " << foodType;
    }

    void Eat() 
    {
        cout << type << " eats (" << foodType << ")" << endl;
    }

    void Move() 
    {
        cout << type << " moves." << endl;
    }
};

class Pingvin : public Animal
{
    int mass;

public:
    Pingvin(string t, int a, double w, string f, int m)
        : Animal(t, a, w, f), mass(m) {
    }

    void Print() 
    {
        Animal::Print(); cout << " Mass: " << mass;
    }

    void PrintConsole()
    {
        Print(); cout << endl;
    }

    void Eat()
    {
        cout << type << " eats fish." << endl;
    }

    void Move()
    {
        cout << type << " slides on the ice." << endl;
    }
};

class Dog : public Animal
{
    string breed;

public:
    Dog(string t, int a, double w, string f, string br)
        : Animal(t, a, w, f), breed(br) {
    }

    void Print()
    {
        Animal::Print();
        cout << " Breed: " << breed;
    }

    void PrintConsole()
    {
        Print();
        cout << endl;
    }

    void Eat() 
    {
        cout << type << " eats dog food." << endl;
    }

    void Move()
    {
        cout << type << " runs." << endl;
    }
};

int main()
{
    Car car("Ford F-150", "Navy Blue", 240, 5, "5.0L");
    Plane plane("C-130J", "White/Grey", 600, 35.8, 18000);
    Pingvin p("Penguin", 3, 12, "Fish", 10);
    Dog d("Dog", 4, 20, "Meat", "Husky");

    IPrint* arr[] = { &car, &plane, &p, &d };

    for (auto obj : arr) {
        obj->PrintConsole();
    }

}