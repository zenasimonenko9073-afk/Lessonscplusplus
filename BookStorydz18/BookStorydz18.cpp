
#include <iostream>
using namespace std;

struct Book
{
	string name;
	string author;
	string izd;
	string genre;
	int year;
	int price;
};
void Show(Book books[])
{
	for (int i = 0; i < 10; i++)
	{
		cout << "Name book: " << books[i].name << endl;
	}
}	
void Show(Book books)
{
	cout << "Name book: " << books.name << endl;
}

string ChangeBook(Book books[], string newn)
{
	string id;
	
	cout << "Enter name books, who you want rename: "; cin >> id;

	for (int i = 0; i < 10; i++)	
	{
		if (books[i].name == id)
		{
			books[i].name = newn;
		}
	}
	return newn;
}
void searchbyAut(Book books[], int size, string author)
{
	string id;
	cout << "Enter name author, who you want search "; cin >> id;
	for (int i = 0; i < size; i++)
	{
		if (books[i].author == id)
			Show(books[i]);
	}
}
void searchbyName(Book books[], int size, string name)
{
	string id;

	cout << "Enter name book, who you want search: "; cin >> id;
	for (int i = 0; i < size; i++)
	{
		if (books[i].name == id)
			Show(books[i]);
	}
}
void searchbyIzd(Book books[], int size, string izd)
{
	string id;

	cout << "Enter name izdanie, who you want search: "; cin >> id;
	for (int i = 0; i < size; i++)
	{
		if (books[i].izd == id)
			Show(books[i]);
	}
}
void searchbyGenre(Book books[], int size, string genre)
{
	string id;

	cout << "Enter name genre, who you want search: "; cin >> id;
	for (int i = 0; i < size; i++)
	{
		if (books[i].genre == id)
			Show(books[i]);
	}
}
int main()
{
	const int size = 10;
	Book books[size] = { {"The Great Gatsby", "F. Scott Fitzgerald", "Scribner", "Novel", 1925, 10000},
	{"To Kill a Mockingbird", "Harper Lee", "J.B. Lippincott & Co.", "Novel", 1960, 15000},
	{"1984", "George Orwell", "Secker & Warburg", "Dystopian", 1949, 12000},
	{"Pride and Prejudice", "Jane Austen", "T. Egerton, Whitehall", "Romance", 1813, 8000},
	{"The Catcher in the Rye", "J.D. Salinger", "Little, Brown and Company", "Novel", 1951, 14000},
	{"The Hobbit", "J.R.R. Tolkien", "George Allen & Unwin", "Fantasy", 1937, 20000},
	{"Fahrenheit 451", "Ray Bradbury", "Ballantine Books", "Dystopian", 1953, 11000},
	{"Moby-Dick", "Herman Melville", "Harper & Brothers", "Adventure", 1851, 18000},
	{"War and Peace", "Leo Tolstoy", "The Russian Messenger", "Historical Fiction", 1869, 25000},
	{"The Odyssey", "Homer", "Ancient Greece", "Epic Poetry", -800, 30000} };
	short num;
	string newn;
	do 
	{
		cout << "1. Show all books" << endl;
		cout << "2. Change book" << endl;
		cout << "3. Search by author" << endl;
		cout << "4. Search by name" << endl;
		cout << "5. Search by publisher" << endl;
		cout << "6. Search by genre" << endl;
		cout << "0. Exit" << endl;
		cin >> num;

		switch (num)
		{
		case 1:
			Show(books);
			break;
		case 2:
			ChangeBook(books, newn);
			break;
		case 3:
			searchbyAut(books, size, books[1].author);
			break;
		case 4:
			searchbyName(books, size, books[0].name);
			break;
		case 5:
			searchbyIzd(books, size, books[2].izd);
			break;
		case 6:
			searchbyGenre(books, size, books[3].genre);
			break;
		}
	} while (num != 0);

}