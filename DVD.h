// DVD.h
#ifndef DVD_H
#define DVD_H

#include "LibraryItem.h"
#include <string>


// DVD class inheriting from LibraryItem
class DVD : public LibraryItem {

private:
    std::string director;
    int durationMinutes;
    std::string genre;
    double rating;


public:
    // constructor
    DVD(const std::string& title, int id, const std::string& directorName,
        int duration, const std::string& dvdGenre, double dvdRating = 0.0)
        : LibraryItem(title, id), director(directorName), 
          durationMinutes(duration), genre(dvdGenre), rating(dvdRating) {}

    // getters
    std::string getDirector() const { return director; }
    int getDuration() const { return durationMinutes; }
    std::string getGenre() const { return genre; }
    double getRating() const { return rating; }

    // setters
    void setDirector(const std::string& newDirector) { 
        if (!newDirector.empty()) director = newDirector; 
    }
    
    void setDuration(int newDuration) { 
        if (newDuration > 0) durationMinutes = newDuration; 
    }
    
    void setGenre(const std::string& newGenre) { 
        if (!newGenre.empty()) genre = newGenre; 
    }
    
    void setRating(double newRating) { 
        if (newRating >= 0 && newRating <= 10) rating = newRating; 
    }

    // override displayDetails for DVD-specific information
    void displayDetails() const override {
        std::cout << "\n--- DVD ---\n";
        std::cout << "ID: " << getId() << "\n";
        std::cout << "Title: " << getTitle() << "\n";
        std::cout << "Director: " << director << "\n";
        std::cout << "Genre: " << genre << "\n";
        std::cout << "Duration: " << durationMinutes << " minutes\n";
        std::cout << "Rating: " << rating << "/10\n";
        std::cout << "Status: " << (available ? "Available" : "Borrowed") << "\n";
    }

    // check availability
    bool isAvailable() const override {
        return available;
    }
};

#endif // DVD_H
