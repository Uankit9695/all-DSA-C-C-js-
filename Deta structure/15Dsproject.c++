#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

struct Book {
    std::string title;
    std::string author;
    bool isBorrowed;
};

struct Student {
    std::string name;
    std::vector<std::string> borrowedBooks;
};

std::unordered_map<std::string, Book> library;
std::unordered_map<std::string, Student> students;

void addBook(std::string title, std::string author) {
    Book book;
    book.title = title;
    book.author = author;
    book.isBorrowed = false;
    library[title] = book;
}

void borrowBook(std::string title, std::string studentName) {
    if (library.find(title) != library.end() && !library[title].isBorrowed) {
        library[title].isBorrowed = true;
        students[studentName].borrowedBooks.push_back(title);
        std::cout << "Book '" << title << "' has been borrowed by " << studentName << std::endl;
    } else {
        std::cout << "Book '" << title << "' is not available for borrowing." << std::endl;
    }
}

int main() {
    // Adding books to the library
    addBook("The Great Gatsby", "F. Scott Fitzgerald");
    addBook("To Kill a Mockingbird", "Harper Lee");
    addBook("1984", "George Orwell");

    // Borrowing books
    borrowBook("The Great Gatsby", "Alice");
    borrowBook("To Kill a Mockingbird", "Bob");
    borrowBook("1984", "Alice");

    // Displaying borrowed books by students
    std::cout << "Books borrowed by Alice: ";
    for (const auto& book : students["Alice"].borrowedBooks) {
        std::cout << book << ", ";
    }
    std::cout << std::endl;

    std::cout << "Books borrowed by Bob: ";
    for (const auto& book : students["Bob"].borrowedBooks) {
        std::cout << book << ", ";
    }
    std::cout << std::endl;

    return 0;
}