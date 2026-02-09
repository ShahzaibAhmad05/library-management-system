# Library Management System

A simple C++ library management system demonstrating OOP concepts: Inheritance, Abstraction, Encapsulation, and Polymorphism.


## Files

- `LibraryItem.h` - Abstract base class
- `Book.h` - Book derived class  
- `DVD.h` - DVD derived class
- `Journal.h` - Journal derived class
- `main.cpp` - Main program


## Compilation

```bash
g++ -std=c++14 main.cpp -o library_system
./library_system
```


## OOP Concepts Demonstrated

### 1. Inheritance
Book, DVD, and Journal classes inherit from LibraryItem base class, reusing common attributes (title, id, available) and methods (borrowItem, returnItem).

### 2. Abstraction  
LibraryItem is an abstract class with pure virtual functions (displayDetails, isAvailable) that must be implemented by derived classes.

### 3. Encapsulation
Private data members (title, id) are accessed only through public getters and setters with validation, protecting data integrity.

### 4. Polymorphism
Base class pointers can hold derived class objects. The correct displayDetails() method is called at runtime based on actual object type.


## Assignment Questions

**Q1: How does inheritance enhance code reusability?**

Inheritance eliminates code duplication by defining common properties once in the base class. Book, DVD, and Journal all inherit title, id, and availability tracking without rewriting them. Adding new item types only requires writing item-specific code.

**Q2: Discuss abstraction and its role in simplifying systems**

Abstraction hides complexity by providing a simple interface. LibraryItem defines WHAT operations are needed (displayDetails, isAvailable) without specifying HOW. Each derived class implements details specific to its type. Users interact with a clean interface without knowing internal implementation.

**Q3: How does encapsulation contribute to data security?**

Private data members prevent direct external access. Setters validate input (reject empty titles, negative IDs) ensuring data integrity. This prevents bugs from invalid states and makes code maintainable by centralizing validation logic.

**Q4: Importance of polymorphism in flexible software**

Polymorphism allows treating different types uniformly through a common interface. One vector can store Books, DVDs, and Journals. One loop can display all items by calling displayDetails() - each type responds appropriately. Adding new types requires zero changes to existing code.


## Features

- Create library items (Book, DVD, Journal)
- Display item details polymorphically  
- Borrow and return items
- Availability checking
- Input validation
- Encapsulated data access


## Example Output

```
=== ALL LIBRARY ITEMS ===

--- BOOK ---
ID: 1
Title: 1984
Author: George Orwell
Genre: Fiction
Pages: 328
ISBN: 978-0451524935
Status: Available

--- DVD ---
ID: 2
Title: Inception
Director: Christopher Nolan
Genre: Sci-Fi
Duration: 148 minutes
Rating: 8.8/10
Status: Available
```


## Class Hierarchy

```
        LibraryItem (abstract)
             |
    +--------+--------+
    |        |        |
   Book     DVD    Journal
```


## Key Code Examples

**Polymorphism:**
```cpp
vector<unique_ptr<LibraryItem>> library;
library.push_back(make_unique<Book>(...));
library.push_back(make_unique<DVD>(...));

for (const auto& item : library) {
    item->displayDetails();  // Calls correct version
}
```

**Encapsulation:**
```cpp
book.setTitle("");  // Rejected - validation prevents empty titles
book.setTitle("Valid Title");  // Accepted
```
