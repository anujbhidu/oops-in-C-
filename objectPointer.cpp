#include <iostream>
using namespace std;

class Cricketer{
    public:

    string name;
    int runs;
    float avg;

    Cricketer(string name , int runs, float avg){
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }
};

void change(Cricketer* c){
  //  (*c).avg = 77.2; // Using pointer modify the avg of the player.
      c->avg = 68.5; // in this way also modify the avg of the player it behave same as like as derefrencing pointer 

}

int main(){

   Cricketer s1("Virat Kohli",25000,55.2);
   cout<<s1.avg<<endl;
   change(&s1);
   cout<<s1.avg<<endl;
  
  
  
  // Cricketer s2("Rohit Sharma",18000,45.2);

//    Cricketer* p1 = &s1;
//    (*p1).avg = 77.2; // Using pointer modify the value of object.
//    cout<<(*p1).runs<<endl; // Using pointer print the runs of the object.
//    cout<<(*p1).avg<<endl;  // Using pointer print the avg of the object.
}