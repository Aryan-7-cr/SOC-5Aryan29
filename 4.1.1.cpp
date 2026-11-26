#include<iostream>
using namespace std;

class Calculator
{
	private:
	int num;

	public:
	
	int add(int a, int b)
	{
		return a+b;
	}

	int add(int a,int b,int c)
	{
		return a+b+c;
	}

};

int main()
{
	Calculator cal;
	cout<<"The addition of a&b is:"<<cal.add(34,56)<<endl;
	cout<<"The addition of a,b&c is: "<<cal.add(5,6,7)<<endl;
	
	return 0;
}
