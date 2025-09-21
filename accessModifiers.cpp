#include <iostream>
using namespace std;

class Student{
   public:
   int roll_no;
   string name;

   Student(){

   }

   Student(int r, string n, float m){
        roll_no = r;
        name = n;
        marks = m;
   }
    
    float getMarks(){ // Getter method used if private access modifiers used.

        return marks;
    }

    void setMarks(float m){ // Setter method used if you want to change the private access modifiers data.
        marks = m;
    }

   private:
   float marks;

};
int main(){
    Student s1(76,"Anuj Srivastav",78.9);
    cout<<s1.getMarks()<<endl;
    s1.setMarks(98.2);
    cout<<s1.getMarks();
    
}
