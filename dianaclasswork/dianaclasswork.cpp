#include <iostream>
#include <cstring>
using namespace std;

class Laptop
{
    char* model;
    char* color;
    double size;
    double price;


public:

    Laptop();
    Laptop(const char* ml, const char* col, double s, double p);
    ~Laptop();

    void print();
    void init();
    void inputParams(const char* ml, const char* col, double s, double p);

    char* getModel();
    void setModel(const char* ml);

    char* getColor();
    void setColor(const char* col);

    double getSize();
    void setSize(double s);

    double getPrice();
    void setPrice(double p);
};

Laptop::Laptop()
{
    model = nullptr;
    color = nullptr;
    size = 0.0;
    price = 0.0;

}

Laptop::Laptop(const char* ml, const char* col, double s, double p)
{
    model = new char[strlen(ml) + 1];
    strcpy_s(model, strlen(ml) + 1, ml);
    color = new char[strlen(col) + 1];
    strcpy_s(color, strlen(col) + 1, col);
    size = s;
    price = p;
}

Laptop::~Laptop()
{
    delete[] model;
    delete[] color;
}



char* Laptop::getModel()
{
    return model;
}

void Laptop::setModel(const char* ml)
{
    if (model != nullptr)
    {
        delete[] model;
    }
    model = new char[strlen(ml) + 1];
    strcpy_s(model, strlen(ml) + 1, ml);
}

char* Laptop::getColor()
{
    return color;
}

void Laptop::setColor(const char* col)
{
    if (color != nullptr)
    {
        delete[] color;
    }
    color = new char[strlen(col) + 1];
    strcpy_s(color, strlen(col) + 1, col);
}


double Laptop::getSize()
{
    return size;
}
void Laptop::setSize(double s)
{
    size = s;
}


double Laptop::getPrice()
{
    return price;
}
void Laptop::setPrice(double p)
{
    price = p;
}


void Laptop::print()
{
    cout << "Model:" << model << endl;
    cout << "Color:" << color << endl;
    cout << "Size: " << size << endl;
    cout << "Price:" << price << endl;
}

void Laptop::init()
{
    char buffer[100];

    cout << "Enter model: ";
    cin.getline(buffer, 100);
    setModel(buffer);

    cout << "Enter color: ";
    cin.getline(buffer, 100);
    setColor(buffer);

    cout << "Enter size: ";
    cin >> size;
    cout << "Enter price: ";
    cin >> price;
}


void Laptop::inputParams(const char* ml, const char* col, double s, double p)
{
    setModel(ml);
    setColor(col);
    setSize(s);
    setPrice(p);
}






int main()
{

    Laptop lp1;
    lp1.init();
    lp1.print();


    Laptop lp2("MacBook", "Gold Rose", 7, 2500);
    lp2.print();


    lp2.inputParams("MacBook", "Silver", 15, 2000);
    cout << "\nAfter update:\n";
    lp2.print();

    return 0;
}

