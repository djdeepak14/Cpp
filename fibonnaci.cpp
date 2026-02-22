#include <iostream>
using namespace std;
int fibonnaci(int k) {
    if  (k == 0) 
    return 0;
    else if (k == 1)
    return 1;
 return fibonnaci(k-1) + fibonnaci(k-2);
}
int main(){
 cout << fibonnaci(10) << endl;
}
