#include<iostream>
using namespace std;

class Vechile{
    private:
        string ridingMode;

    public:
        void setMode(string mode){
            ridingMode=mode;
        }

        string useMode(){
            return ridingMode;

        }
};

class Bike : public Vechile
{
    private:
        string brand;
    public:
        void setName(string name)
        {
            brand=name;
        }

        string showName(){
            return brand;

        }
};

int main(){
    string mode_of_transport,brand_name;

    cout<<"Enter the mode of transport & brand of your bike: ";
    cin>>mode_of_transport>>brand_name;
    
    Bike bike1;
    
    bike1.setMode(mode_of_transport);
    bike1.setName(brand_name);

    cout<<"I've ,"<<bike1.showName()<<" bike,I can travel to my native, via "<<bike1.useMode();

}