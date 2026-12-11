#include <iostream>

using namespace std;

double average(int a, int b, int c) 
{
    return (a + b + c) / 3.0;
}

int main() 
{
    cout << "Средний остаток: " << average(120, 90, 95) << endl;
    cout << "Средний остаток: " << average(300, 300, 300) << endl;

    return 0;
}

