#include <iostream>
using namespace std;
class Book {
    public:
    string title;
    string auhtor;
    int year;
};
int main() {
    Book book1;
    book1.title = "Matilda,";
    book1.auhtor = "Roald Dahl,";
    book1.year = 1988;

    Book book2;
    book2.title = "The Giving Tree,";
    book2.auhtor = "Shel Silverstein,";
    book2.year = 1964;
  
cout<<book1.title <<" " << book1.auhtor  <<" " << book1.year << endl;
cout<<book2.title <<" " << book2.auhtor  <<" " << book2.year << endl;

return 0;

}