#include <iostream>
using namespace std;
class Book {
    public:
    string title;
    string writer;
    int year;
   Book() {
         title = "Unknown Title";
         writer = "Unknown Writer";
         year = -1;
   }
   Book(string t, string w, int y) {
         title = t;
         writer = w;
         year = y;
   }
    Book (string a ,int b)
    {
        title = a;
        writer = "Unknown Writer";
        year = b;
    }
 


};
int main(){
    Book book1;
    Book book2("1984", "George Orwell", 1949);
    Book book3("The Catcher in the Rye", 1951);
    
    cout << "Book 1: " << book1.title << ", " << book1.writer << ", " << book1.year << endl;
    cout << "Book 2: " << book2.title << ", " << book2.writer << ", " << book2.year << endl;
    cout << "Book 3: " << book3.title << ", " << book3.writer << ", " << book3.year << endl;

    return 0;
}