#pragma once
#include <string>
#include <stdexcept>
using namespace std;


class NegativeSideException {};


class TriangleFormatException 
{
 public:
    double a, b, c;
    TriangleFormatException(double _a, double _b, double _c)
        : a(_a), b(_b), c(_c) {}

    string GetMessage() const 
    {
        return "Storony: " + to_string(a) + ", " + to_string(b) + ", " + to_string(c);
    }
};

class TriangleLogicException : public runtime_error 
{
 private:
    double a, b, c;
    static string buildMessage(double a, double b, double c) 
    {
        return "Storony:  " + to_string(a) + ", " + to_string(b) + ", " + to_string(c);
    }
 public:
    TriangleLogicException(double _a, double _b, double _c)
        : runtime_error(buildMessage(_a, _b, _c)), a(_a), b(_b), c(_c) {}
};
