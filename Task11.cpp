#include<iostream>
#include<string>
using namespace std;
struct PublisherInfo {
    string name;
    int year;
};

class Book {
private:
    string title;
    string author;
    double price;
    PublisherInfo publisher;
    bool available;
    static int totalBooks;

public:
    Book() {
        title = "Unknown";
        author = "Unknown";
        price = 1.0;
        publisher = {"Unknown", 0};
        available = true;
        totalBooks++;
    }
    Book(string t, string a, double p) {
        title = t;
        author = a;
        if (p > 0) price = p; else price = 1.0;
        publisher = {"Unknown", 0};
        available = true;
        totalBooks++;
    }
    Book(string t, string a, double p, PublisherInfo pub) {
        title = t;
        author = a;
        if (p > 0) price = p; else price = 1.0;
        publisher = pub;
        available = true;
        totalBooks++;
    }

    void setPrice(double p) {
        if (p > 0)
            price = p;
        else
            cout << "Error: Price must be greater than 0!" << endl;
    }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    double getPrice() const { return price; }
    bool isAvailable() const { return available; }

    void checkOut() {
        if (available) {
            available = false;
            cout << title << " has been checked out." << endl;
        } else {
            cout << "Error: " << title << " is already checked out!" << endl;
        }
    }
    void returnBook() {
        available = true;
        cout << title << " has been returned and is now available." << endl;
    }
    void display() const {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
        cout << "Publisher: " << publisher.name << ", " << publisher.year << endl;
        cout << "Available: " << (available ? "Yes" : "No") << endl;
        cout << "-----------------------------" << endl;
    }
    static void showTotal() {
        cout << "Total books: " << totalBooks << endl;
    }
};
int Book::totalBooks = 0;

Book cheapest(Book a, Book b) {
    if (a.getPrice() <= b.getPrice())
        return a;
    else
        return b;
}
int main() {
    PublisherInfo pub1 = {"Penguin", 2010};
    PublisherInfo pub2 = {"HarperCollins", 2015};
    Book book1; // default
    Book book2("1984", "George Orwell", 15.0);
    Book book3("The Alchemist", "Paulo Coelho", 20.0, pub1);

    book2.setPrice(0);
    book3.setPrice(25);

    book1.display();
    book2.display();
    book3.display();

    book2.checkOut();
    book2.checkOut();
    book2.returnBook();
    book2.checkOut();

    Book cheapBook = cheapest(book2, book3);
    cout << "Cheaper book:" << endl;
    cheapBook.display();
    Book::showTotal();
    return 0;
}