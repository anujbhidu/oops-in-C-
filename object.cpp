#include <iostream>
using namespace std;

// Creating class student 
class Student{
    public:

    string name;
    int roll_no;
    float cgpa;

    Student(){ // This is a Default and Non Parameter Constructor

    }

    Student(string s, int r){ // Constructor with two parameter
        name = s;
        roll_no = r;
    }
    

    Student(string s, int r, float c){ // This is a Parameterized Constuctor
        name = s;
        roll_no = r;
        cgpa = c;
    }

    Student(int r, float c, string s){ // constructor with three parameter same as previous one but order is not same
         roll_no = r;
         cgpa = c;
         name = s;
    }
};

int main(){
    // creating student object.
    Student s1("Anuj Srivastav",23022,8.4);
    Student s2("Rahul Singh",23023,7.8);

    // s1.name = "Anuj Srivastav";
    // s1.roll_no= 23022;
    // s1.cgpa = 8.4;

    // Student s2;
    // s2.name = "Rahul Singh";
    // s2.roll_no = 23023;
    // s2.cgpa = 7.8;
    
    Student s3(23025,5.6,"Shubham");

    // Create a copy constructor

    Student s4 = s1;
    s4.name = "Amit Kumar"; // Deep Copy

    Student s5(s1); // copy constructor - Deep Copy
    s5.name = "Vijay";

    cout<<s1.name<<" "<<s1.roll_no<<" "<<s1.cgpa<<endl;
    cout<<s2.name<<" "<<s2.roll_no<<" "<<s2.cgpa<<endl;
    cout<<s3.roll_no<<" "<<s3.cgpa<<" "<<s3.name<<endl;
    cout<<s4.name<<" "<<s4.roll_no<<" "<<s4.cgpa<<endl;
    cout<<s5.name<<" "<<s5.roll_no<<" "<<s5.cgpa<<endl;
} 
