#include <iostream>
using namespace std;

template <class T>
class Calculator
{

    private:
    T a, b;

    public:
    
    void getdata() 
    {
        cout << "Enter first value: ";
        cin >> a;
        cout << "Enter second value: ";
        cin >> b;
    }

    T add() 
    {
        return a+b;
    }

    T maxval() 
    {
        return (a>b) ? a : b;
    }

    void display() 
    {
        cout << "Addition Is : " << add() << endl;
        if (a == b) 
        {
            cout << "Larger value: Both numbers are equal (" << a << ")" << endl;
        } else {
            cout << "Larger value: " << maxval() << endl;
        }
    }
};

int main() {
    
    Calculator<int> intCalc;
    intCalc.getdata();
    intCalc.display();

    cout << endl;

    Calculator<float> floatCalc;
    floatCalc.getdata();
    floatCalc.display();

    return 0;
}
