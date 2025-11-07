//#include <iostream>
//using namespace std;
//
//enum enoddOrEven
//{
//	odd = 1, even = 2
//
//};
//
//int Readnum() {
//
//	int num;
//	cout << "Please Enter A num: ";
//	cin >> num;
//
//	return num;
//
//}
//
//enoddOrEven checkOddOrEven(int num)
//{
//	if (num % 2 != 0)
//		return enoddOrEven::odd;
//	else
//		return enoddOrEven::even;
//
//
//
//}
//
//int sumevennumFrom1To_N_UsingWhile(int N) {
//
//	int counter = 0;
//	int sum = 0;
//	cout << "sum even num using while statement\n";
//	while (counter < N) {
//
//		counter++;
//		if (checkOddOrEven(counter) == enoddOrEven::even)
//		{
//			sum += counter;
//		}
//
//
//	}
//
//	return sum;
//}
//
//int sumevennumFrom1To_N_Using_do_While(int N) {
//
//	int counter = 0;
//	int sum = 0;
//	cout << "sum even num using DO while statement\n";
//	do
//	{
//		counter++;
//		if (checkOddOrEven(counter) == enoddOrEven::even)
//		{
//			sum += counter;
//		}
//
//	} while (counter < N);
//	return sum;
//}
//
//int sumevennumFrom1To_N_Using_for(int N) {
//
//	int counter = 0;
//	int sum = 0;
//	cout << "sum even num using for statement\n";
//
//	for (int counter=1;counter <= N;counter++)
//	{
//		if (checkOddOrEven(counter) == enoddOrEven::even)
//		{
//			sum += counter;
//		}
//
//	} 
//	return sum;
//}
//
//int main() {
//
//
//	int N = Readnum();
//	cout << sumevennumFrom1To_N_UsingWhile(N)<<endl;
//	cout << sumevennumFrom1To_N_Using_do_While(N) << endl;
//	cout << sumevennumFrom1To_N_Using_for(N) << endl;
//}