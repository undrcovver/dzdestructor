#include <iostream>
using namespace std;

class Car
{
  char *model;
  double price;
  int age;
public:
  Car(const char *m, int a, double p)
  {
    model = new char[strlen(m) + 1];
    strcpy_s(model, strlen(m) + 1, m);
    age = a;
    price = p;
  }
  void Print()
  {
    cout << "Model: " << model << "\tYear: " << age << "\tPrice: " << price << endl;
  }
  ~Car()
  {
    delete[] model;
  }

};

int main()
{
  Car audi("A6", 19000, 2005);
  audi.Print();

}