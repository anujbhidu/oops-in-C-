#include <iostream>
using namespace std;

class Cricketer{
    public:

    string name;
    int runs;
    float avg;

    Cricketer(string name , int runs, float avg){ // Creating constructor with two parameter

        // Using this keyword if constructor variable name is same as class variable name.
        // if consturtor variable name is same and class name is same then this time this keyword is not defined
        // at that variable garbage value is shown.

        this->name = name;
        this->runs = runs;
        this->avg = avg;

    }

    void print(int runs){ // creating function inside class
        // also use this keyword for printing the details of a cricketer.
        // not use this keyword then print the value when we passesd in the calling function time. 
        cout<<name<<" "<<this->runs<<" "<<avg<<endl; 
        cout<<runs<<endl;
    }
};

// void print(Cricketer c){ // creating function to print the object instead of writing multiple cout statement 
//     cout<<c.name<<" "<<c.runs<<endl;
// }

int main(){
    // Cricketer Obejct with different name.

   Cricketer s1("Virat Kohli",25000,55.2);
   Cricketer s2("Rohit Sharma",18000,45.2);
   Cricketer s3("Steve Smith",30000,58.5);
   
   s1.print(5);
   cout<<s1.runs<<endl;
}