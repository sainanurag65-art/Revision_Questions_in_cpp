#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book
{
public:
    string bookName;
    string authorName;
    float price;

    Book(string b, string a, float p)
    {
        bookName = b;
        authorName = a;
        price = p;
    }
};

vector<Book> library;

// Function to add a book
void addBook()
{
    string name, author;
    float price;

    cin.ignore();
    cout << "Enter Book Name: ";
    getline(cin, name);

    cout << "Enter Author Name: ";
    getline(cin, author);

    cout << "Enter Price: ";
    cin >> price;

    library.push_back(Book(name, author, price));

    cout << "Book Added Successfully!\n";
}

// Function to display all books
void displayBooks()
{
    if (library.empty())
    {
        cout << "No books available.\n";
        return;
    }

    cout << "\n----- Book List -----\n";

    for (int i = 0; i < library.size(); i++)
    {
        cout << "Book " << i + 1 << endl;
        cout << "Name   : " << library[i].bookName << endl;
        cout << "Author : " << library[i].authorName << endl;
        cout << "Price  : " << library[i].price << endl;
        cout << "----------------------\n";
    }
}

// Function to search for a book
void searchBook()
{
    string searchName;
    cin.ignore();

    cout << "Enter Book Name to Search: ";
    getline(cin, searchName);

    bool found = false;

    for (int i = 0; i < library.size(); i++)
    {
        if (library[i].bookName == searchName)
        {
            cout << "\nBook Found!\n";
            cout << "Name   : " << library[i].bookName << endl;
            cout << "Author : " << library[i].authorName << endl;
            cout << "Price  : " << library[i].price << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Book not found.\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;
        case 2:
            displayBooks();
            break;
        case 3:
            searchBook();
            break;
        case 4:
            cout << "Thank You!\n";
            break;
        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}