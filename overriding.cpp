#include <iostream>
using namespace std;
class Scooty{
    public:
    int topSpeed;
    int mileage;

    // This is function overriding example.
    virtual void sound(){
        cout<<"Vroom Vroom"<<endl;
    }
};

class Bike : public Scooty{
    public:
    int gears;
    void sound(){
        cout<<"Dhrrom Dhroom"<<endl;
    }
};
int main(){
//    Bike* b = new Bike();
//    b->sound();
//    Scooty* s = new Scooty();
//    s->sound();

   Scooty* b = new Bike();
   b->sound();
}