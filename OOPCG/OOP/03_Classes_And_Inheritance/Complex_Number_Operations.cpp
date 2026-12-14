
#include<iostream>
using namespace std;

class Complex
{
    public:
    int real,imag;

    void input();
    void display();
    void sum(Complex c1, Complex c2);
    void difference(Complex c1, Complex c2);
    void product(Complex c1, Complex c2);
};

void Complex::input()
{
    cout<<"Enter real and imaginary parts: ";
    cin>>real>>imag;
}

void Complex::display()
{
    cout<<real<<" + "<<imag<<"i"<<endl;
}

void Complex::sum(Complex c1, Complex c2)
{
    real = c1.real+c2.real;
    imag = c1.imag+c2.imag;

    cout<<"Sum: ";
    display();
}

void Complex::difference(Complex c1, Complex c2)
{
    real = c1.real-c2.real;
    imag = c1.imag-c2.imag;

    cout<<"Difference: ";
    display();
}

void Complex::product(Complex c1, Complex c2)
{
    real = c1.real*c2.real-c1.imag*c2.imag;
    imag = c1.real*c2.imag+c1.imag*c2.real;

    cout<<"Product: ";
    display();
}

int main()
{
    Complex c1,c2,result;

    cout<<"Enter first complex number\n";
    c1.input();

    cout<<"Enter second complex number\n";
    c2.input();

    result.sum(c1,c2);
    result.difference(c1,c2);
    result.product(c1,c2);

    return 0;
}
