
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
	ifstream in;// read to file
	ofstream out;//write to file
	//out.open("test.txt", ois_base::cout);
	////cout << "Hello World" << endl;
	//out << "Hello World" << endl;
	//out << "Hello World" << endl;
	//out << "Hello World" << endl;
	//out << "Hello World" << endl;
	//out.close();
	in.open("test.txt", ios_base::in);
	char bufer[250];
	if (in.is_open())
	{
		in.getline(bufer, 250);
		cout << bufer << endl;
	}
	else
	{
		cout << "File is not open" << endl;
	}
	
	

	in.close();
	
}
