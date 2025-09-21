#include <iostream>
using namespace std;

class Vehicle{
    public:
    int topSpeed;
    float mileage;
    string fuel;
};

class Car : public Vehicle{
    public:
    bool sunroof;
};

class Bike : public Vehicle{

};

class Truck : public Vehicle{

};
int main(){
    Bike b1;
    b1.topSpeed=180;
    b1.mileage=12.5;
    b1.fuel="Diesel";

    cout<<b1.fuel<<" "<<b1.mileage<<" "<<b1.topSpeed<<endl;
}