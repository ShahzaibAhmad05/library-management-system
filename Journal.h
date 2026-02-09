// Journal.h
#ifndef JOURNAL_H
#define JOURNAL_H

#include "LibraryItem.h"
#include <string>


// Journal class inheriting from LibraryItem
class Journal : public LibraryItem {

private:
    std::string publisher;
    int volumeNumber;
    int issueNumber;
    std::string publicationDate;
    std::string subject;


public:
    // constructor
    Journal(const std::string& title, int id, const std::string& publisherName,
            int volume, int issue, const std::string& pubDate, 
            const std::string& journalSubject)
        : LibraryItem(title, id), publisher(publisherName), 
          volumeNumber(volume), issueNumber(issue), 
          publicationDate(pubDate), subject(journalSubject) {}

    // getters
    std::string getPublisher() const { return publisher; }
    int getVolume() const { return volumeNumber; }
    int getIssue() const { return issueNumber; }
    std::string getPublicationDate() const { return publicationDate; }
    std::string getSubject() const { return subject; }

    // setters
    void setPublisher(const std::string& newPublisher) { 
        if (!newPublisher.empty()) publisher = newPublisher; 
    }
    
    void setVolume(int newVolume) { 
        if (newVolume > 0) volumeNumber = newVolume; 
    }
    
    void setIssue(int newIssue) { 
        if (newIssue > 0) issueNumber = newIssue; 
    }
    
    void setPublicationDate(const std::string& newDate) { 
        if (!newDate.empty()) publicationDate = newDate; 
    }
    
    void setSubject(const std::string& newSubject) { 
        if (!newSubject.empty()) subject = newSubject; 
    }

    // override displayDetails for journal-specific information
    void displayDetails() const override {
        std::cout << "\n--- JOURNAL ---\n";
        std::cout << "ID: " << getId() << "\n";
        std::cout << "Title: " << getTitle() << "\n";
        std::cout << "Publisher: " << publisher << "\n";
        std::cout << "Subject: " << subject << "\n";
        std::cout << "Volume: " << volumeNumber << " | Issue: " << issueNumber << "\n";
        std::cout << "Publication Date: " << publicationDate << "\n";
        std::cout << "Status: " << (available ? "Available" : "Borrowed") << "\n";
    }

    // check availability
    bool isAvailable() const override {
        return available;
    }
};

#endif // JOURNAL_H
