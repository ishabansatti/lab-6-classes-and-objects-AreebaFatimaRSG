#include<iostream>
#include<string>
using namespace std;
class Book {
public:
    string title;
    string author;
    double price;
    Book(string t = "", string a = "", double p = 0.0) {
        title = t;
        author = a;
        price = p;
    }
    void printDetails() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
        cout << "------------------------" << endl;
    }
};
int main() {
    Book books[3] = {
        Book("The Alchemist", "Paulo Coelho", 12.99),
        Book("1984", "George Orwell", 9.99),
        Book("To Kill a Mockingbird", "Harper Lee", 14.50)
    };
    for (int i = 0; i < 3; i++) {
        books[i].printDetails();
    }
    return 0;
}