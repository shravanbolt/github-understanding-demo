#include<iostream>
using namespace std;
void addition(int a,int b)
{
    cout<<"Sum is:"<<a+b;
}
void subtract(int a,int b)
{
    cout<<"Difference is:"<<a-b<<"\n";
}
void multiply(int a,int b)
{
    cout<<"Product is:"<<a*b;
}
void divide(int a,int b)
{
    cout<<"Quotient is:"<<a/b;
}

int main()
{
    int x,y,choice;
    cout<<"Enter the two numbers: \n";
    cin>>x>>y;
    cout << "\nChoose an operation:\n";
    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";


    cout << "Enter your choice: ";
    cin>>choice;

    switch (choice)
    {

        case 1:
        addition(x,y);
        break;

        case 2:
        subtract(x,y);
        break;

        case 3:
        multiply(x,y);
        break;

        case 4:
        divide(x,y);
        break;
         
        default:
        cout<<"Invalid operator, enter again ";
        break;
    }
}