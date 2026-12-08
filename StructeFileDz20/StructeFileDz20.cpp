
#include <iostream>
#include <fstream>
using namespace std;
//struct Product
//{
//    string name1;
//    string name2;
//    string name3;
//    string name4;
//};
struct Number
{
	int num1;
	int num2;
	int num3;
};
//void WriteFile(Product p)
//{
//    ofstream out;
//
//    out.open("shopping_list.txt", ios::app);
//
//	out << p.name1 << p.name2 << p.name3 << p.name4 << endl;
//
//    out.close();
//}
//void ReadFile(Product p)
//{
//    ifstream in;
//    in.open("shopping_list.txt", ios::in);
//    if (in.is_open())
//    { 
//		cout << "First product: " << p.name1 << endl;
//		cout << "Second product: " << p.name2 << endl;
//		cout << "Third product: " << p.name3 << endl;
//		cout << "Fourth product: " << p.name4 << endl;
//    }
//}
int main()
{
    /*Product p;
	cout << "Enter the name 4 products: " << endl;
	cin >> p.name1 >> p.name2 >> p.name3 >> p.name4;
    WriteFile(p);
    ReadFile(p);*/
	Number n;
	int sum = 0;
	cout << "Enter 3 likes numbers: " << endl; 
	cin >> n.num1 >> n.num2 >> n.num3;
	ofstream out;
	out.open("numbers.txt", ios::app);

	out << n.num1 << n.num2 << n.num3 << endl;
    
	out.close();
	ifstream in;
	in.open("numbers.txt", ios::app);

	if (in.is_open())
	{
		sum = n.num1 + n.num2 + n.num3;
	}
	cout << "Sum your numbers: " << sum << endl;
}
