#include <iostream>
#include "exceptions.h"
using namespace std;

double trianglePerimeter(double a, double b, double c) 
{
    
    if (a <= 0 || b <= 0 || c <= 0)
        throw NegativeSideException();
    
    if (a > 10000 || b > 10000 || c > 10000)
        throw TriangleFormatException(a, b, c);
   
    if (a + b <= c || a + c <= b || b + c <= a)
        throw TriangleLogicException(a, b, c);

    return a + b + c;
}

int main() 
{
    double result;

    try 
    {
        result = trianglePerimeter(-1, 4, 5);
        cout << "Perimeter: " << result << endl;
    }
    catch (const NegativeSideException&) 
    {
        cout << "Storona <= 0" << endl;
    }

    try 
    {
        result = trianglePerimeter(15000, 7, 8);
        cout << "Perimeter: " << result << endl;
    }
    catch (const TriangleFormatException& e) 
    {
        cerr << "Storona > 100000" << endl << e.GetMessage() << endl;
    }

    try 
    {
        result = trianglePerimeter(2, 3, 10);
        cout << "Perimeter: " << result << endl;
    }
    catch (const TriangleLogicException& e) 
    {
        cerr << "Suma dvoh storin bilshe za 3" << endl << e.what() << endl;
    }

    result = trianglePerimeter(3, 4, 5);
    cout << "Perimeter: " << result << endl;

    return 0;
}
