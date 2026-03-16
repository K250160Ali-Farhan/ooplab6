#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
    string publisher;
public:
    Book(string t = "Untitled", string a = "Unknown Author", string p = "No Publisher")
        : title(t), author(a), publisher(p) {}

    void displayInfo() {
        cout << "\nTitle: " << title
             << "\nAuthor: " << author
             << "\nPublisher: " << publisher << endl;
    }
};

class FictionBook : public Book {
private:
    string genre;
public:
    FictionBook(string t = "Untitled", string a = "Unknown Author", string p = "No Publisher", string g = "Unknown")
        : Book(t, a, p), genre(g) {}

    void displayInfo() {
        Book::displayInfo();
        cout << "Genre: " << genre << endl;
    }
};

int main() {
    FictionBook f1("The Hobbit", "J.R.R. Tolkien", "Allen & Unwin", "Fantasy");
    FictionBook f2("1984", "George Orwell", "Secker & Warburg", "Dystopian");
    FictionBook f3; // uses default values

    f1.displayInfo();
    f2.displayInfo();
    f3.displayInfo();

    return 0;
}