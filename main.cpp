// Library Management System - Demonstrates OOP concepts
// Inheritance, Abstraction, Encapsulation, Polymorphism

#include <iostream>
#include <vector>
#include <memory>
#include "LibraryItem.h"
#include "Book.h"
#include "DVD.h"
#include "Journal.h"

using namespace std;


// read integer input using getline and validation
int readInt(const string& prompt) {
    while (true) {
        string line;
        cout << prompt;
        if (!getline(cin, line)) {
            return 0;
        }

        try {
            size_t pos = 0;
            int value = stoi(line, &pos);
            if (pos == line.size()) {
                return value;
            }
        } catch (...) {
        }

        cout << "Invalid input. Enter a number.\n";
    }
}


int main() {
    
    // Create library with sample items
    vector<unique_ptr<LibraryItem>> library;
    library.push_back(make_unique<Book>("1984", 1, "George Orwell", 328, "978-0451524935", "Fiction"));
    library.push_back(make_unique<DVD>("Inception", 2, "Christopher Nolan", 148, "Sci-Fi", 8.8));
    library.push_back(make_unique<Journal>("Nature", 3, "Springer", 580, 7890, "Jan 2024", "Science"));

    int choice;
    do {
        system("cls");
        cout << "\n=== LIBRARY MANAGEMENT SYSTEM ===\n";
        cout << "1. Display All Items\n";
        cout << "2. Borrow Item\n";
        cout << "3. Return Item\n";
        cout << "4. Exit\n";
        choice = readInt("Enter choice: ");

        switch(choice) {
            case 1:
                cout << "\n=== ALL ITEMS ===\n";
                for (const auto& item : library) {
                    item->displayDetails();
                }
                break;

            case 2: {
                int id = readInt("Enter item ID to borrow: ");
                bool found = false;
                for (auto& item : library) {
                    if (item->getId() == id) {
                        item->borrowItem();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "Item not found!\n";
                break;
            }

            case 3: {
                int id = readInt("Enter item ID to return: ");
                bool found = false;
                for (auto& item : library) {
                    if (item->getId() == id) {
                        item->returnItem();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "Item not found!\n";
                break;
            }

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

        if (choice != 4) {
            cout << "\nPress Enter to continue...";
            string pause;
            getline(cin, pause);
        }
    } while (choice != 4);
    
    return 0;
}
