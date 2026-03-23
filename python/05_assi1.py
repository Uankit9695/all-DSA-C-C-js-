def checkout_book(user_id, book_title):
  """
  Checks out a book from the library inventory.

  Args:
      user_id: Unique identifier for the library user (string or integer)
      book_title: Title of the book the user wants to check out (string)

  Returns:
      A message indicating the success or failure of the checkout process.
  """

  # Simulate library inventory (replace with actual database access)
  inventory = {
      "The Lord of the Rings": {"available": True},
      "Pride and Prejudice": {"available": False},
      "The Hitchhiker's Guide to the Galaxy": {"available": True},
  }

  # Validate user ID format (replace with your validation logic)
  if not isinstance(user_id, str) or not user_id.isdigit():
    return "Invalid user ID format."

  # Search for the book by title (assuming case-insensitive search)
  book_info = inventory.get(book_title.lower(), None)

  if not book_info:
    return f"Book '{book_title}' not found in the library."

  # Check book availability
  if not book_info["available"]:
    return f"Book '{book_title}' is currently unavailable."

  # Simulate checkout process (replace with actual database update)
  book_info["available"] = False

  # Record checkout details (replace with actual transaction log)
  print(f"User {user_id} checked out '{book_title}'.")

  return f"You have successfully checked out '{book_title}'."

# Example usage
user_id = "1234"
book_title = "The Hitchhiker's Guide to the Galaxy"

message = checkout_book(user_id, book_title)
print(message)
