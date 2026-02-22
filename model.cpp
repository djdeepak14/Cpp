#include <iostream>
using namespace std;
class Car {
    public:
    string brand; // attribute for the brand of the car
    string model; // attribute for the model of the car
    int year; // attribute for the year of manufacture
};

int main(){
// we have to create objects for the car
Car carObj1;  // object 1 
carObj1.brand = "BOYD";  //attribute of the object
carObj1.model = "suv";
carObj1.year = 1993;

Car carObj2;  //object 2
carObj2.brand = "gurkha";
carObj2.model = "jeep";
carObj2.year = 1992;

// printing the attribute  of the objects
cout<<carObj1.brand <<" " <<carObj1.model <<" "  <<carObj1.year <<endl;
cout<<carObj2.brand <<" " <<carObj2.model  <<" " <<carObj2.year <<endl;
return 0;
}