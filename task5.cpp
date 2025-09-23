#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Book structure
struct Book {
    string title;
    string author;
    string ISBN;
    bool available; // true if available
};

// Transaction structure
struct Transaction {
    string ISBN;
    int daysBorrowed;
};

// Add a new book
void addBook(vector<Book>& books) {
    Book b;
    cout << "Enter book title: ";
    cin.ignore();
    getline(cin, b.title);
    cout << "Enter author: ";
    getline(cin, b.author);
    cout << "Enter ISBN: ";
    getline(cin, b.ISBN);
    b.available = true;
    books.push_back(b);
    cout << "Book added!\n";
}

// View all books
void viewBooks(const vector<Book>& books) {
    if (books.empty()) {
        cout << "No books available.\n";
        return;
    }
    cout << "===== Books =====\n";
    for (size_t i = 0; i < books.size(); ++i) {
        cout << i+1 << ". " << books[i].title << " by " << books[i].author
             << " | ISBN: " << books[i].ISBN
             << " | " << (books[i].available ? "Available" : "Checked out") << endl;
    }
}

// Checkout a book
void checkoutBook(vector<Book>& books, vector<Transaction>& transactions) {
    string isbn;
    cout << "Enter ISBN to checkout: ";
    cin.ignore();
    getline(cin, isbn);

    for (auto& b : books) {
        if (b.ISBN == isbn) {
            if (!b.available) {
                cout << "Book already checked out.\n";
                return;
            }
            b.available = false;
            Transaction t{isbn, 0}; // daysBorrowed = 0 initially
            transactions.push_back(t);
            cout << "Book checked out!\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

// Return a book
void returnBook(vector<Book>& books, vector<Transaction>& transactions) {
    string isbn;
    cout << "Enter ISBN to return: ";
    cin.ignore();
    getline(cin, isbn);

    for (auto& b : books) {
        if (b.ISBN == isbn) {
            if (b.available) {
                cout << "Book was not checked out.\n";
                return;
            }
            b.available = true;

            // Find transaction to calculate fine
            for (auto& t : transactions) {
                if (t.ISBN == isbn) {
                    cout << "Enter number of days borrowed: ";
                    cin >> t.daysBorrowed;
                    if (t.daysBorrowed > 14) {
                        cout << "Book overdue! Fine: $" << t.daysBorrowed - 14 << endl;
                    }
                    break;
                }
            }
            cout << "Book returned!\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

int main() {
    vector<Book> books;
    vector<Transaction> transactions;
    int choice;

    while (true) {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Add Book\n2. View Books\n3. Checkout Book\n4. Return Book\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(books); break;
            case 2: viewBooks(books); break;
            case 3: checkoutBook(books, transactions); break;
            case 4: returnBook(books, transactions); break;
            case 5: cout << "Exiting...\n"; return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}
