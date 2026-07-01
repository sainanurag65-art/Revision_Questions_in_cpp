#include <iostream>
#include <map>
#include <string>
using namespace std;

class ContactManager
{
private:
    map<string, string> contacts; // Name -> Phone Number

public:
    // Add Contact
    void addContact()
    {
        string name, phone;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Phone Number: ";
        cin >> phone;

        contacts[name] = phone;
        cout << "Contact Added Successfully!\n";
    }

    // Search Contact
    void searchContact()
    {
        string name;
        cout << "Enter Name to Search: ";
        cin >> name;

        if (contacts.find(name) != contacts.end())
        {
            cout << "Phone Number: " << contacts[name] << endl;
        }
        else
        {
            cout << "Contact Not Found!\n";
        }
    }

    // Delete Contact
    void deleteContact()
    {
        string name;
        cout << "Enter Name to Delete: ";
        cin >> name;

        if (contacts.erase(name))
        {
            cout << "Contact Deleted Successfully!\n";
        }
        else
        {
            cout << "Contact Not Found!\n";
        }
    }

    // Display All Contacts
    void displayContacts()
    {
        if (contacts.empty())
        {
            cout << "No Contacts Available!\n";
            return;
        }

        cout << "\n--- Contact List ---\n";
        for (auto contact : contacts)
        {
            cout << "Name: " << contact.first
                 << " | Phone: " << contact.second << endl;
        }
    }
};

int main()
{
    ContactManager cm;
    int choice;

    do
    {
        cout << "\n===== Contact Management System =====\n";
        cout << "1. Add Contact\n";
        cout << "2. Search Contact\n";
        cout << "3. Delete Contact\n";
        cout << "4. Display All Contacts\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cm.addContact();
            break;
        case 2:
            cm.searchContact();
            break;
        case 3:
            cm.deleteContact();
            break;
        case 4:
            cm.displayContacts();
            break;
        case 5:
            cout << "Exiting Program...\n";
            break;
        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}