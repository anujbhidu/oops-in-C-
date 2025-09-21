#include <iostream>
using namespace std;
class Loading{
public:
   // This is called function OverLoading.
   // This is a compile time Polymorphism.
   void sum(string a, string b){
    cout<<a+b<<endl;
   }

   void sum(int a, int b){
    cout<<a+b<<endl;
   }

   void sum(int a, int b, int c){
    cout<<a+b+c<<endl;
   }
};
int main(){
   Loading a;
   a.sum(2,4);
   a.sum(2,6,8);
   a.sum("Anuj","Srivastav");
}