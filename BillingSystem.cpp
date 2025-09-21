#include <iostream>
#include <fstream>
#include <sstream>
#include <windows.h>
using namespace std;

class Bill{
    private:
    string Item;
    int Rate,Quantity;

    public:
    Bill():Item(""), Rate(0), Quantity(0){ }

   void setItem(string item){
        Item = item;
    }

    void setRate(int r){
        Rate = r;
    }

    void setQuantity(int q){
        Quantity = q;
    }

    string getItem(){
        return Item;
    }

    int getR(){
        return Rate;
    }

    int getQ(){
        return Quantity;
    }
};

int addItem(Bill b){
    bool close = false;
    while(!close){
        int choice;
        cout<<"1.Add"<<endl;
        cout<<"2.close"<<endl;
        cout<<"Enter choice"<<endl;
        cin>>choice;

        if(choice == 1){
            system("cls");
            string item;
            int r, q;
            cout<<"Enter Item Name"<<endl;
            cin>>item;
            b.setItem(item);
            cout<<"Enter rate of Item"<<endl;
            cin>>r;
            b.setRate(r);
            cout<<"Enter Quantity of Item"<<endl;
            cin>>q;
            b.setQuantity(q);

            ofstream out("", ios::app);
            if(!out){
                cout<<"Error: File Cannot Open"<<endl;
            }
            else{
                out<<" "<<b.getItem()<<":"<<b.getR()<<":"<<b.getQ()<<endl<<endl;
            }
            out.close();
            cout<<"Item Added Successfully"<<endl;
            Sleep(3000);
        }
        else if(choice == 2){
            system("cls");
            close = true;
            cout<<"Back to Main Menu"<<endl;
            Sleep(3000);
        }
    }
}
int main(){
    Bill b;
    bool exit = false;
    while(!exit){
        system("cls");
        int val;
        cout<<"Welcome To Super Market Billing System"<<endl;
        cout<<"***********************************************"<<endl;
        cout<<"1.Add Item"<<endl;
        cout<<"2.Print Bill"<<endl;
        cout<<"3.Exit"<<endl;
        cout<<"Enter Choice"<<endl;
        cin>>val;

        if(val == 1){
            addItem(b);
        }
    }
}
