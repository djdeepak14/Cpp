#include <iostream>
using namespace std;
 class publicclass {
    public:  //  this  is the public class
    int num; //  interger variable (attribute ) 
    string name; // string variable (attribute)
    };
    int main(){
    publicclass obj;  //declaring an object of publicclass
    obj.num = 14; 
    obj.name = "Deepak";

    cout << "Number is : " << obj.num << endl;
    cout << "Name is : " << obj.name << endl;
    }