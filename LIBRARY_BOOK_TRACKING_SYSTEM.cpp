#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    int quantity;

    Book(int id, string title, string author, int quantity) {
        this->id = id;
        this->title = title;
        this->author = author;
        this->quantity = quantity;
    }
};

vector<Book> library;


void addBook() {
    int id, quantity;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;

    if (!cin) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid ID!" << endl;
        return;
    }

    cin.ignore(1000, '\n'); 

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    cout << "Enter Quantity: ";
    cin >> quantity;

    if (!cin || quantity < 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid quantity!" << endl;
        return;
    }

    Book b(id, title, author, quantity);
    library.push_back(b);

    cout << "Book added successfully!" << endl;
}


void showBooks() {
    if (library.empty()) {
        cout << "No books available." << endl;
        return;
    }

    for (int i = 0; i < library.size(); i++) {
        cout << "\nID: " << library[i].id
             << "\nTitle: " << library[i].title
             << "\nAuthor: " << library[i].author
             << "\nQuantity: " << library[i].quantity << "\n";
    }
}


void issueBook() {
    int id;
    cout << "Enter Book ID to issue: ";
    cin >> id;

    if (!cin) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid ID!" << endl;
        return;
    }

    for (int i = 0; i < library.size(); i++) {
        if (library[i].id == id) {
            if (library[i].quantity > 0) {
                library[i].quantity--;
                cout << "Book issued successfully!" << endl;
            } else {
                cout << "Book is out of stock!" << endl;
            }
            return;
        }
    }
    cout << "Book not found!" << endl;
}


void returnBook() {
    int id;
    cout << "Enter Book ID to return: ";
    cin >> id;

    if (!cin) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid ID!" << endl;
        return;
    }

    for (int i = 0; i < library.size(); i++) {
        if (library[i].id == id) {
            library[i].quantity++;
            cout << "Book returned successfully!" << endl;
            return;
        }
    }
    cout << "Book not found!" << endl;
}

int main() {
    int choice;

    while (true) {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Show Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        if (!cin) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice!" << endl;
            continue;
        }

        switch (choice) {
            case 1: addBook(); break;
            case 2: showBooks(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 5: return 0;
            default: cout << "Invalid choice!" << endl;
        }
    }
}
