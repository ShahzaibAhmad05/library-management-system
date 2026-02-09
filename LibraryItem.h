// LibraryItem.h
#ifndef LIBRARYITEM_H
#define LIBRARYITEM_H

#include <string>
#include <iostream>


// Abstract class for a generic library item
class LibraryItem {

private:
    std::string title;
    int id;


protected:
    // protected member to track availability
    bool available;


public:
    // constructor
    LibraryItem(const std::string& itemTitle, int itemId) 
        : title(itemTitle), id(itemId), available(true) {}

    // destructor for proper cleanup
    virtual ~LibraryItem() {}

    // getters
    std::string getTitle() const { return title; }
    int getId() const { return id; }

    // setters 
    void setTitle(const std::string& newTitle) { 
        if (!newTitle.empty()) {
            title = newTitle; 
        }
    }
    void setId(int newId) { 
        if (newId > 0) {
            id = newId; 
        }
    }

    // Virtual functions to be overridden by derived classes
    virtual void displayDetails() const = 0;
    virtual bool isAvailable() const = 0;

    // Functions that make the item unavailable
    virtual bool borrowItem() {
        if (available) {
            available = false;
            std::cout << "Item borrowed successfully!\n";
            return true;
        }
        std::cout << "Item is not available for borrowing.\n";
        return false;
    }
    virtual void returnItem() {
        available = true;
        std::cout << "Item returned successfully!\n";
    }
};

#endif // LIBRARYITEM_H
