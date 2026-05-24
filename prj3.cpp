#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    void addBook() {
        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        issued = false;
    }

    void displayBook() {
        cout << "\nBook ID: " << id;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;

        if (issued)
            cout << "\nStatus: Issued\n";
        else
            cout << "\nStatus: Available\n";
    }
};

class Library {
private:
    Book books[100];
    int count = 0;

public:
    void addBook() {
        books[count].addBook();
        count++;
        cout << "\nBook Added Successfully!\n";
    }

    void showBooks() {
        if (count == 0) {
            cout << "\nNo Books Available!\n";
            return;
        }

        for (int i = 0; i < count; i++) {
            books[i].displayBook();
        }
    }

    void issueBook() {
        int id;
        cout << "\nEnter Book ID to Issue: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (books[i].id == id) {
                if (!books[i].issued) {
                    books[i].issued = true;
                    cout << "\nBook Issued Successfully!\n";
                } else {
                    cout << "\nBook Already Issued!\n";
                }
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }

    void returnBook() {
        int id;
        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < count; i++) {
            if (books[i].id == id) {
                if (books[i].issued) {
                    books[i].issued = false;
                    cout << "\nBook Returned Successfully!\n";
                } else {
                    cout << "\nBook Was Not Issued!\n";
                }
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }

    void searchBook() {
        string name;
        cin.ignore();

        cout << "\nEnter Book Title or Author Name: ";
        getline(cin, name);

        bool found = false;

        for (int i = 0; i < count; i++) {
            if (books[i].title == name || books[i].author == name) {
                books[i].displayBook();
                found = true;
            }
        }

        if (!found) {
            cout << "\nBook Not Found!\n";
        }
    }
};

int main() {
    Library l;
    int choice;

    do {
        cout << "\n===== Library Management System =====";
        cout << "\n1. Add Book";
        cout << "\n2. Show Books";
        cout << "\n3. Issue Book";
        cout << "\n4. Return Book";
        cout << "\n5. Search Book";
        cout << "\n6. Exit";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            l.addBook();
            break;

        case 2:
            l.showBooks();
            break;

        case 3:
            l.issueBook();
            break;

        case 4:
            l.returnBook();
            break;

        case 5:
            l.searchBook();
            break;

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}