#include <bits\stdc++.h>
using namespace std;

class Book
{
    string title;
    string author;
    int ratingcount;
    double averageRating;

public:
    void addrating(int rating)
    {
        double totalRating = averageRating * ratingcount;
        totalRating += rating;
        ratingcount++;
        averageRating = totalRating / ratingcount;
    }

    double getaveragerating()
    {
        return averageRating;
    }
    void displayinfo()
    {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Average Rating: " << averageRating << endl;
        cout << "Rating Count: " << ratingcount << endl;
    }
    Book(string t, string a)
    {
        title = t;
        author = a;
        ratingcount = 0;
        averageRating = 0.0;
    }

    Book()

    {
        title = "";
        author = "";
        ratingcount = 0;
        averageRating = 0.0;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
    }
};

class Library
{
    int maxbooks;
    Book *books;
    int totalbooks;

public:
    void addbook(Book b)
    {
        if (totalbooks >= maxbooks)
        {
            cout << "Library is full, cannot add more books." << endl;
            return;
        }
        books[totalbooks] = b;
        totalbooks++;
    }

    void removebook(string title)
    {
        for (int i = 0; i < totalbooks; i++)
        {
            if (books[i].getTitle() == title)
            {
                books[i] = books[totalbooks - 1];
                totalbooks--;
                cout << "Book removed: " << title << endl;
                return;
            }
        }
        cout << "Book not found: " << title << endl;
    }

    void ratebook(string title, string author, int rating)
    {
        for (int i = 0; i < totalbooks; i++)
        {
            if (books[i].getTitle() == title && books[i].getAuthor() == author)
            {
                books[i].addrating(rating);
                cout << "Book rated: " << title << " with rating " << rating << endl;
                return;
            }
        }
        cout << "Book not found: " << title << endl;
    }

    void showbooks()
    {
        for (int i = 0; i < totalbooks; i++)
        {
            books[i].displayinfo();
            cout << "---------------------" << endl;
        }
    }
    Library()
    {
        maxbooks = 100;
        books = new Book[maxbooks];
        totalbooks = 0;
    }
  //copy constructor
    Library(const Library &other)
    {
        maxbooks = other.maxbooks;
        totalbooks = other.totalbooks;
        books = new Book[maxbooks];
        for (int i = 0; i < totalbooks; i++)
        {
            books[i] = other.books[i];
        }
    }
    ~Library()
    {
        delete[] books;
    }
  

  
    Library(int maxb, Book *bks, int totalb)
    {
        maxbooks = maxb;
        books = new Book[maxbooks];
        totalbooks = totalb;
        for (int i = 0; i < totalbooks; i++)
        {
            books[i] = bks[i];
        }
    }
    Library(int maxb)
    {
        maxbooks = maxb;
        books = new Book[maxbooks];
        totalbooks = 0;
    }
};