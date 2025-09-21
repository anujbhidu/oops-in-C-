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

int main(){

   Cricketer s1("Virat Kohli",25000,55.2);
   //Cricketer s2("Rohit Sharma",18000,45.2);
   Cricketer* s2 = new Cricketer("Steve Smith",30000,70.5); // Again creating dynamic memory allocation object.
   cout<<s1.name<<" "<<s1.runs<<endl;
   cout<<s2->name<<" "<<s2->runs<<endl;
   // int x = 4;  Static Memory Allocation (Compile Time Memory Allocates the value).
   // int* ptr = new int(4);  Dynamic Memory Allocation (Run Time Memory Allocates the value).Stores in Heap Memory 
   // cout<<*ptr<<endl;  

}