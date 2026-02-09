// Book.h
#ifndef BOOK_H
#define BOOK_H

#include "LibraryItem.h"
#include <string>


// Book class inheriting from LibraryItem
class Book : public LibraryItem {

private:
    std::string author;
    int pages;
    std::string isbn;
    std::string genre;


public:
    // constructor
    Book(const std::string& title, int id, const std::string& authorName, 
         int pageCount, const std::string& isbnNumber, const std::string& bookGenre)
        : LibraryItem(title, id), author(authorName), pages(pageCount), 
          isbn(isbnNumber), genre(bookGenre) {}

    // getters
    std::string getAuthor() const { return author; }
    int getPages() const { return pages; }
    std::string getIsbn() const { return isbn; }
    std::string getGenre() const { return genre; }

    // setters
    void setAuthor(const std::string& newAuthor) { 
        if (!newAuthor.empty()) author = newAuthor; 
    }
    
    void setPages(int newPages) { 
        if (newPages > 0) pages = newPages; 
    }
    
    void setIsbn(const std::string& newIsbn) { 
        if (!newIsbn.empty()) isbn = newIsbn; 
    }
    
    void setGenre(const std::string& newGenre) { 
        if (!newGenre.empty()) genre = newGenre; 
    }

    // override displayDetails for book-specific information
    void displayDetails() const override {
        std::cout << "\n--- BOOK ---\n";
        std::cout << "ID: " << getId() << "\n";
        std::cout << "Title: " << getTitle() << "\n";
        std::cout << "Author: " << author << "\n";
        std::cout << "Genre: " << genre << "\n";
        std::cout << "Pages: " << pages << "\n";
        std::cout << "ISBN: " << isbn << "\n";
        std::cout << "Status: " << (available ? "Available" : "Borrowed") << "\n";
    }

    // check availability
    bool isAvailable() const override {
        return available;
    }
};

#endif // BOOK_H
