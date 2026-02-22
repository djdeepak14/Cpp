#include <iostream>
using namespace std;
int plusfuction (int x , int y){
        return x + y;
    }
double doublefunction (double x, double y){
    return  x + y;
    }
   
int main(){
    int num = plusfuction(10, 5);
    double num1 = doublefunction(10.5, 5.5);

    cout <<"int: " << num << endl;
    cout <<"double: " << num1 << endl;
    return 0;
}
