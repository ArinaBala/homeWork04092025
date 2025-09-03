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
	Car(const char* ml, const char* cy, const char* col, int y, double p)
	{
		model = new char[strlen(ml) + 1];
		strcpy_s(model, strlen(ml) + 1, ml);
		country = new char[strlen(cy) + 1];
		strcpy_s(country, strlen(cy) + 1, cy);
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

	void Init()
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

	void Print()
	{
		cout << "Car info: " << endl;
		cout << "Car model: " << model << endl;
		cout << "Country: " << country << endl;
		cout << "Car colour: " << colour << endl;
		cout << "Year: " << year << endl;
		cout << "Price: " << price << endl;
	}

	char* getModel()
	{
		return model;
	}

	void setModel(const char* ml)
	{
		if (model != nullptr)
		{
			delete[] model;
		}
		model = new char[strlen(ml) + 1];
		strcpy_s(model, strlen(ml) + 1, ml);
	}

	char* getCountry()
	{
		return country;
	}

	void setCountry(const char* cy)
	{
		if (country != nullptr)
		{
			delete[] country;
		}
		country = new char[strlen(cy) + 1];
		strcpy_s(country, strlen(cy) + 1, cy);
	}

	char* getColour()
	{
		return colour;
	}

	void setColour(const char* col)
	{
		if (colour != nullptr)
		{
			delete[] colour;
		}
		colour = new char[strlen(col) + 1];
		strcpy_s(colour, strlen(col) + 1, col);
	}

	int getYear()
	{
		return year;
	}

	void setYear(int y)
	{
		year = y;
	}

	double getPrice()
	{
		return price;
	}

	void setPrice(double p)
	{
		price = p;
	}
};

int main()
{

	Car car1;
	car1.Init();
	car1.Print();

	Car car2("Audi", "Germany", "Black", 2024, 80000);
	car2.Print();

	car2.setColour("Red");
	car2.setPrice(70000);
	cout << endl << "Car after updates:" << endl;
	car2.Print();
	return 0;
}
