
#include <iostream>
using namespace std;

const char* fileName = "D:\\HumanDatabase.txt";

struct Human
{
	char name[50];
	char surname[50];
	int age;
};
void fill(Human& h)
{
	cout << "Enter name: "; cin >> h.name;
	cout << "Enter surname: "; cin >> h.surname;
	cout << "Enter age: "; cin >> h.age;
}
void show(Human& h)
{
	cout << "Name: " << h.name << endl;
	cout << "SurName: " << h.surname << endl;
	cout << "Age: " << h.age << endl;

}
int Menu()
{
	int choice;
	cout << "Add numan = 1" << endl;
	cout << "Show numan = 2" << endl;
	cout << "Exit = 3" << endl;
	cin >> choice;
	return choice;
}

enum menu{Add = 1, Show = 2, Exit = 3};

int main()
{
	Human h;
	//fill(h);
	//show(h);
	
	int size = 0;
	Human* hm = new Human[size];
	bool isExit = false;
	while (!isExit)
	{
		int choice = Menu();
		switch (choice)
		{
			case menu::Add:
				break;
			case menu::Show:
				break;
			case menu::Exit:
				isExit = true;
				break;

		}
	}
	delete[] hm;
}

