#include<iostream>
#include<string>
#include"Book.h"

using namespace std;

//display all books 
void viewBooks(Book books[], int bookCount)
{
	cout << "\n~~~~~ Your Books ~~~~~\n";

	//check if there are any books
	if (bookCount == 0)
	{
		cout << "\nNo books have been added yet.\n";
	}
	else
	{
		//go through each book and display its info
		for (int i = 0; i < bookCount; i++)
		{
			cout << "\nBook #" << i + 1 << endl;
			cout << "Title: " << books[i].title << endl;
			cout << "Author: " << books[i].author << endl;
			cout << "Genre: " << books[i].genre << endl;
			cout << "Status: " << books[i].status << endl << endl;
		}
	}
}

//update a books reading status
void updateStatus(Book books[], int bookCount)
{
	//check if there are any books to update
	if (bookCount == 0)
	{
		cout << "\nNo books to update.\n";
	}
	else
	{
		cout << "\n~~~~~ Update Reading Status ~~~~~\n";

		//display the list of books
		for (int i = 0; i < bookCount; i++)
		{
			cout << i + 1 << ". " << books[i].title << endl;
		}

		int bookNumber;

		//ask which book the user wants to update
		cout << "\nEnter book number: ";
		cin >> bookNumber;
		cin.ignore();

		//check if the book number is valid 
		if (bookNumber >= 1 && bookNumber <= bookCount)
		{
			cout << "Enter new status ";
			cout << "(Want to Read, Currently Reading, Finished): ";

			//store the new status for the selected book
			getline(cin, books[bookNumber - 1].status);

			cout << "\nStatus updated successfully!\n";
		}
		else
		{
			cout << "\nInvalid book number.\n";
		}
	}
}

//delete a book
int deleteBook(Book books[], int bookCount)
{
	//check if there are any books to delete
	if (bookCount == 0)
	{
		cout << "\nNo books to delete.\n";
	}
	else
	{
		cout << "~~~~~ Delete a Book ~~~~~\n";

		//display all books with their numbers
		for (int i = 0; i < bookCount; i++)
		{
			cout << i + 1 << ". " << books[i].title << endl;
		}

		int bookNumber;

		//ask which book the user wants to delete
		cout << "\nEnter book number to delete: ";
		cin >> bookNumber;

		//check if the book number is valid
		if (bookNumber >= 1 && bookNumber <= bookCount)
		{
			//move the remaining books up to fill the empty spot
			for (int i = bookNumber - 1; i < bookCount - 1; i++)
			{
				books[i] = books[i + 1];
			}
			
			//reduce the number of books by one
			bookCount--;

			cout << "\nBook deleted successfully!\n";
		}
		else
		{
			cout << "\nInvaild book number.\n";
		}
	}
	//return the updated number of books
	return bookCount;
}
