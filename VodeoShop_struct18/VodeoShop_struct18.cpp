
#include <iostream>
using namespace std;
struct Movie
{
	int id;
	char name[50];
	char director[50];
	char genre[50];
	float rating;
	float price;
};
void Show(Movie &mov)
{
	cout << "Id: " << mov.id << endl;
	cout << "Name: " << mov.name << endl;
	cout << "Director: " << mov.director << endl;
	cout << "Genre: " << mov.genre << endl;
	cout << "Rating: " << mov.rating << endl;
	cout << "Price: " << mov.price << endl;
}
void searchbyName(Movie movies[], int size, char name[])
{
	for (int i = 0; i < size; i++)
	{
		if (strcmp(movies[i].name, name) == 0) Show(movies[i]);
	}
}
void searchbydirector(Movie directors[], int size, char dir[])
{
	for (int i = 0; i < size; i++)
	{
		if (strcmp(directors[i].name, dir) == 0) Show(directors[i]);
	}
}
void searchbygenre(Movie genres[], int size, char gen[])
{
	for (int i = 0; i < size; i++)
	{
		if (strcmp(genres[i].name, gen) == 0) Show(genres[i]);
	}
}
int main()
{
	const int size = 5;
	Movie movies[size] = { {0, "Back to future","Tom Kruise", "Fantasy", 8.2, 102.99},
	 {1, "Inception", "Christopher Nolan", "Sci-Fi", 8.8, 250.0},
	 {2, "The Matrix", "Lana Wachowski", "Action", 8.7, 200.0},
	 {3, "Interstellar", "Christopher Nolan", "Sci-Fi", 8.6, 300.0},
	 {4, "The Godfather", "Francis Ford Coppola", "Crime", 9.2, 180.0} };
	/*for (int i = 0; i < size; i++)
	{
		Show(movies[i]);
	}*/
	int num;
	char name[50];
	do
	{
		cout << "Menu: " << endl;
		cout << "Search by name - 1" << endl;
		cout << "Search by director - 2" << endl;
		cout << "Search by genre - 3" << endl;
		cout << "Search by most popular movie in genre - 4" << endl;
		cout << "Show all movies - 5" << endl;
		cout << "Exit -- 0" << endl;
		cout << "Enter you choise: "; 
		cin >> num;
		cin.ignore();
		switch (num)
		{
			case 1:
				cout << "ENter name film"; cin.getline(name, 50);
				searchbyName(movies, size, name);
				break;
			case 2:
				cout << "ENter name director"; cin.getline(name, 50);
				searchbydirector(directors, size, dir);
				break;
			case 3:
				
				break;
			case 4:
				
				break;
			case 5:
				for (int i = 0; i < size; i++)
				{
					Show(movies[i]);
				}
				break;
			case 0:
				
				break;
		}
		
	} while (num != 0);
}
