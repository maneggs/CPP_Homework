#include <iostream>

using namespace std;

int total(int a, int b, int c) 
{
    return a + b + c;
}

int main() 
{
    cout << "Итог смены: " << total(120, 90, 95) << endl;
    cout << "Итог смены: " << total(300, 300, 300) << endl;

    int s = total(120, 90, 95);

    cout << "Сохранено: " << s << endl;

    return 0;
}
