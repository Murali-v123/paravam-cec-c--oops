#include<iostream>
using namespace std;

class Calucalte{
    public:
        int result;
        float res;

        int sum(int num){
            result = num + num;
            return result;
        }
        int sum(int n1,int n2){
            result=n1+n2;
            return result;
        }
        float sum(float nu1,float nu2 ){
            res=nu1+nu2;
            return res;
        }
};

int main(){
    int num1,num2;
    float dec1,dec2;

    cout<<"Enter any 2 number: "<<endl;
    cin>>num1>>num2;
    cout<<"Enter any 2 decimal number: "<<endl;
    cin>>dec1>>dec2;

    Calucalte cal1;
    cout<<"adding the number it self: "<<cal1.sum(num1)<<endl;
    cout<<"Addtion of 2 integers: "<<cal1.sum(num1,num2)<<endl;
    cout<<"Addtion of 2 decimal: "<<cal1.sum(dec1,dec2)<<endl;

}