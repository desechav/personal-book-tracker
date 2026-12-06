#include<iostream>
#include<string>
#include<fstream>
#include"Book.h"

using namespace std;

//function prototypes
void viewBooks(Book books[], int bookCount);
void updateStatus(Book books[], int bookCount);
void saveBooks(Book books[], int bookCount);
int deleteBook(Book books[], int bookCount);

int main()
{
	Book books[100]; //array that can store up to 100 books

	int bookCount = 0; //keeps track of how many books are stored
	int choice;

	ifstream inFile("book.txt"); //load saved books from the file

	//read each books info from the file
	while (bookCount < 100 &&
		getline(inFile, books[bookCount].title) &&
		getline(inFile, books[bookCount].author) &&
		getline(inFile, books[bookCount].genre) &&
		getline(inFile, books[bookCount].status))
	{
		bookCount++; //increase the book count after loading a book
	}

	inFile.close(); //close the file after loading the books

	cout << "Loaded " << bookCount << " saved books.\n";

	//keep showing the menu until the user chooses to exit
	do
	{
		cout << "~~~~~ Book Tracker ~~~~~\n";
		cout << "1. Add a book\n";
		cout << "2. View books\n";
		cout << "3. Update reading status\n";
		cout << "4. Delete a book\n";
		cout << "5. Exit\n";

		//get the users menu choice
		cout << "\nEnter your choice: ";
		cin >> choice;
		cin.ignore();

		//does an action based on the users choice
		switch (choice)
		{
		case 1:
			//check if there is room for another book
			if (bookCount < 100)
			{
				//get the books info from the user
				cout << "\nEnter book title: ";
				getline(cin, books[bookCount].title);

				cout << "Enter author: ";
				getline(cin, books[bookCount].author);

				cout << "Enter genre: ";
				getline(cin, books[bookCount].genre);

				books[bookCount].status = "Want to Read"; //gives new book a default reading status

				bookCount++; //increase the number of books

				cout << "\nBook added successfully!\n" << endl;
			}
			else
			{
				cout << "\nBook tracker is full.\n";
			}
			break;

		case 2:
			viewBooks(books, bookCount); //call the function to display all books

			break;

		case 3:
			updateStatus(books, bookCount); //call the function to update a reading status

			break;

		case 4:
			bookCount = deleteBook(books, bookCount); //call the function to delete a book

			break;

		case 5:
			saveBooks(books, bookCount); //save all books before exiting

			cout << "\nGoodbye\n";

			break;

		default:
			//display a message if the choice is not valid 
			cout << "\nInvaild choice. Please try again.\n";
		}
	} while (choice != 5);

	return 0;
}

//save books to the file
void saveBooks(Book books[], int bookCount)
{
	ofstream outfile("book.txt"); //open the file so the book info can be saved

	//check if the file opened successfully
	if (outfile.is_open())
	{
		//go through each book and save its info
		for (int i = 0; i < bookCount; i++)
		{
			outfile << books[i].title << endl;
			outfile << books[i].author << endl;
			outfile << books[i].genre << endl;
			outfile << books[i].status << endl;
		}

		outfile.close(); //close the file after saving

		cout << "\nBooks saved successfully!\n";
	}
	else
	{
		cout << "\nError saving books.\n";
	}
}