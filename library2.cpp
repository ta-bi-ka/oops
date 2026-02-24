
#include <iostream>
#include <string>

using namespace std;

// ==================== Class: Book ====================
class Book {
private:
    string title;
    string author;
    bool isAvailable; // true if available, false if borrowed

public:
    // Default Constructor (required for array initialization)
    Book() {
        title = "";
        author = "";
        isAvailable = true;
    }

    // Parameterized Constructor
    Book(string t, string a) {
        title = t;
        author = a;
        isAvailable = true;
    }

    // Destructor
    ~Book() {}

    // Setters
    void setDetails(string t, string a, bool status) {
        title = t;
        author = a;
        isAvailable = status;
    }

    // Getters
    string getTitle() { return title; }
    string getAuthor() { return author; }
    bool getAvailability() { return isAvailable; }

    // Borrow/Return helpers
    void setAvailability(bool status) {
        isAvailable = status;
    }

    // Display
    void display() {
        cout << "Title: " << title << ", Author: " << author 
             << ", Status: " << (isAvailable ? "Available" : "Borrowed") << endl;
    }
};

// ==================== Class: LibraryMember ====================
class LibraryMember {
private:
    string name;
    int libraryCardNumber;

public:
    // Default Constructor
    LibraryMember() {
        name = "";
        libraryCardNumber = 0;
    }

    // Parameterized Constructor
    LibraryMember(string n, int cardNum) {
        name = n;
        libraryCardNumber = cardNum;
    }

    // Destructor
    ~LibraryMember() {}

    // Setters
    void setDetails(string n, int cardNum) {
        name = n;
        libraryCardNumber = cardNum;
    }

    // Getters
    string getName() { return name; }
    int getCardNumber() { return libraryCardNumber; }

    // Display
    void display() {
        cout << "Member Name: " << name << ", Card ID: " << libraryCardNumber << endl;
    }
};

// ==================== Class: Library ====================
class Library {
private:
    Book books[100];
    LibraryMember members[100];
    int bookCount;
    int memberCount;

public:
    // Constructor
    Library() {
        bookCount = 0;
        memberCount = 0;
    }

    // Destructor
    ~Library() {
        // No dynamic memory to clean up, but defined as per requirements
    }

    // 1. Add a new book
    void addBook(string title, string author) {
        if (bookCount < 100) {
            books[bookCount] = Book(title, author);
            bookCount++;
            cout << "Book added: " << title << endl;
        } else {
            cout << "Library is full, cannot add more books." << endl;
        }
    }

    // 2. Register a new member
    void registerMember(string name, int cardId) {
        if (memberCount < 100) {
            members[memberCount] = LibraryMember(name, cardId);
            memberCount++;
            cout << "Member registered: " << name << endl;
        } else {
            cout << "Member list is full." << endl;
        }
    }

    // 3. Display all books
    void displayAllBooks() {
        cout << "\n--- Library Books ---" << endl;
        if (bookCount == 0) cout << "No books in library." << endl;
        for (int i = 0; i < bookCount; i++) {
            books[i].display();
        }
        cout << "---------------------" << endl;
    }

    // 4. Display all members
    void displayAllMembers() {
        cout << "\n--- Library Members ---" << endl;
        if (memberCount == 0) cout << "No registered members." << endl;
        for (int i = 0; i < memberCount; i++) {
            members[i].display();
        }
        cout << "-----------------------" << endl;
    }

    // 5. Borrow a book
    void borrowBook(string bookTitle, int memberId) {
        // Find member (validation)
        bool memberExists = false;
        for (int i = 0; i < memberCount; i++) {
            if (members[i].getCardNumber() == memberId) {
                memberExists = true;
                break;
            }
        }


if (!memberExists) {
            cout << "Error: Member ID " << memberId << " not found." << endl;
            return;
        }

        // Find book and borrow
        for (int i = 0; i < bookCount; i++) {
            if (books[i].getTitle() == bookTitle) {
                if (books[i].getAvailability()) {
                    books[i].setAvailability(false);
                    cout << "Success: Book \"" << bookTitle << "\" borrowed by member " << memberId << "." << endl;
                } else {
                    cout << "Error: Book \"" << bookTitle << "\" is currently unavailable." << endl;
                }
                return;
            }
        }
        cout << "Error: Book \"" << bookTitle << "\" not found in library." << endl;
    }

    // 6. Return a book
    void returnBook(string bookTitle, int memberId) {
        // Note: For simplicity, we just check if the book exists and is borrowed.
        for (int i = 0; i < bookCount; i++) {
            if (books[i].getTitle() == bookTitle) {
                if (!books[i].getAvailability()) {
                    books[i].setAvailability(true);
                    cout << "Success: Book \"" << bookTitle << "\" returned by member " << memberId << "." << endl;
                } else {
                    cout << "Error: Book \"" << bookTitle << "\" was not borrowed." << endl;
                }
                return;
            }
        }
        cout << "Error: Book \"" << bookTitle << "\" not found in library." << endl;
    }

    // BONUS 1: Remove an existing book
    void removeBook(string title) {
        int index = -1;
        // Find the index
        for (int i = 0; i < bookCount; i++) {
            if (books[i].getTitle() == title) {
                index = i;
                break;
            }
        }

        if (index != -1) {
            // Shift elements to the left to overwrite the removed book
            for (int i = index; i < bookCount - 1; i++) {
                books[i] = books[i + 1];
            }
            bookCount--; // Decrease count
            cout << "Removed book: " << title << endl;
        } else {
            cout << "Error: Cannot remove, book \"" << title << "\" not found." << endl;
        }
    }

    // BONUS 2: Remove a library member
    void removeMember(int cardId) {
        int index = -1;
        // Find the index
        for (int i = 0; i < memberCount; i++) {
            if (members[i].getCardNumber() == cardId) {
                index = i;
                break;
            }
        }

        if (index != -1) {
            // Shift elements to the left
            for (int i = index; i < memberCount - 1; i++) {
                members[i] = members[i + 1];
            }
            memberCount--; // Decrease count
            cout << "Removed member with ID: " << cardId << endl;
        } else {
            cout << "Error: Cannot remove, member ID " << cardId << " not found." << endl;
        }
    }
};

// ==================== Main Function (From Image) ====================
