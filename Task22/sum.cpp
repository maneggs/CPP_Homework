#include <iostream>

int main()
{
    int n;
    std::cout << "Введите n: ";
    std::cin >> n;

    int sum = 0;

    // Cинтаксическая ошибка: for пишется со строчной буквы
    for (int i = 1; i <= n; i++)
    {
        // Логическая ошибка: нужно прибавлять текущее число i, а не границу n
        sum += i;                                 
    }

    std::cout << "Сумма чисел от 1 до " << n << ": " << sum << std::endl;
    return 0;
}
