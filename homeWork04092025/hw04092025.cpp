#include <iostream>
#include <cstring>
using namespace std;

class Car
{
private:
	char* model;
	char* country;
	char* colour;
	int year;
	double price;

public:
	Car()
	{
		model = nullptr;
		country = nullptr;
		colour = nullptr;
		year = 0;
		price = 0.0;
	}
	Car(const char* m, const char* c, const char* col, int y, double p)
	{
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);
		country = new char[strlen(c) + 1];
		strcpy_s(c, strlen(c) + 1, c);
		colour = new char[strlen(col) + 1];
		strcpy_s(colour, strlen(col) + 1, col);
		year = y;
		price = p;
	}

	~Car()
	{
		delete[] model;
		delete[] country;
		delete[] colour;
	}

	void init()
	{
		char buffer[100];

		cout << "Enter car model: ";
		cin.getline(buffer, 100);
		model = new char[strlen(buffer) + 1];
		strcpy_s(model, strlen(buffer) + 1, buffer);

		cout << "Enter country: ";
		cin.getline(buffer, 100);
		country = new char[strlen(buffer) + 1];
		strcpy_s(country, strlen(buffer) + 1, buffer);

		cout << "Enter car colour: ";
		cin.getline(buffer, 100);
		colour = new char[strlen(buffer) + 1];
		strcpy_s(colour, strlen(buffer) + 1, buffer);

		cout << "Enter year: ";
		cin >> year;
		cout << "Enter price: ";
		cin >> price;
	}

	void print()
	{
		cout << "Car info: " << endl;
		cout << "Car model: " << model << endl;
		cout << "Country: " << country << endl;
		cout << "Car colour: " << colour << endl;
		cout << "Year: " << year << endl;
		cout << "Price: " << price << endl;
	}

	char* get_model()
	{
		return model;
	}

	void set_model(const char* m)
	{
		if (model != nullptr)
		{
			delete[] model;
		}
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);
	}

	char* get_country()
	{
		return country;
	}

	void set_country(const char* c)
	{
		if (country != nullptr)
		{
			delete[] country;
		}
		country = new char[strlen(cr) + 1];
		strcpy_s(country, strlen(c) + 1, c);
	}

	char* get_colour()
	{
		return colour;
	}

	void set_colour(const char* col)
	{
		if (colour != nullptr)
		{
			delete[] colour;
		}
		colour = new char[strlen(col) + 1];
		strcpy_s(colour, strlen(col) + 1, col);
	}

	int get_year()
	{
		return year;
	}

	void set_year(int y)
	{
		year = y;
	}

	double get_price()
	{
		return price;
	}

	void set_price(double pr)
	{
		price = pr;
	}
};

int main()
{

	Car car1;
	car1.init();
	car1.print();

	Car car2("Audi", "Germany", "Black", 2024, 80000);
	car2.print();

	car2.set_colour("Red");
	car2.set_price(70000);
	cout << endl << "Car after updates:" << endl;
	car2.print();
	return 0;
}
