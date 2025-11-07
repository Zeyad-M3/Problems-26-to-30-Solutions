#include <iostream>
using namespace std;

int ReadPositiveNum(string Message)
{
	int num;

	do
	{
		cout << Message<<endl;
		cin >> num;
	} while (num<0);
	return num;

}

int Factorial(int N) {


	int F = 1;
	for (int counter = N; counter >= 1; counter--)
	{
		F = F * counter;
	}return F;
}

int main() {

	cout << Factorial(ReadPositiveNum("Entr Num: "));


}