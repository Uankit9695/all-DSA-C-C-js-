

import threading

user_database = {}
library_inventory = {"Book1": 5, "Book2": 3, "Book3": 4} 

inventory_lock = threading.Lock()

def checkout_book(user_details, book_title, book_author, publication_date, library_location, opening_hours):
    try:
        
        validate_user_details(user_details)

        
        check_library_opening_hours(library_location, opening_hours)

        
        with inventory_lock:
            check_book_availability(book_title)
            update_inventory(book_title)

        return "Checkout successful. Enjoy your reading!"

    except ValueError as ve:
        return str(ve)


def validate_user_details(user_details):
    
    if not user_details.get("name") or not user_details.get("id"):
        raise ValueError("Invalid user details. Please provide a name and ID.")

def check_library_opening_hours(library_location, opening_hours):
   
    pass

def check_book_availability(book_title):
   
    if library_inventory.get(book_title, 0) <= 0:
        raise ValueError(f"The book '{book_title}' is currently out of stock. Please choose another book.")

def update_inventory(book_title):
    
    if book_title in library_inventory and library_inventory[book_title] > 0:
        library_inventory[book_title] -= 1
    else:
        raise ValueError("Error updating inventory. Book not found or out of stock.")


user_details = {"name": "Aman", "id": "11046"}
book_title = "Book3"
book_author = "Author3"
publication_date = "2022-01-01"
library_location = "Main Library"
opening_hours = "9:00 AM - 5:00 PM"

result = checkout_book(user_details, book_title, book_author, publication_date, library_location, opening_hours)
print(result,user_details)
