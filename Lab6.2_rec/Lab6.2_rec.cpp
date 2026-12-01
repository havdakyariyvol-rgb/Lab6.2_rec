#include <iostream>
#include <iomanip>
#include <ctime>
#include <Windows.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int CountOdd(int* a, const int size, int i);

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    srand((unsigned)time(NULL));

    int n;
    cout << "Введіть кількість елементів масиву n: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Кількість елементів має бути додатною!" << endl;
        return 1;
    }

    int* a = new int[n];
    int Low = -50;
    int High = 50;

    Create(a, n, Low, High, 0);
    cout << "Сформований масив:" << endl;
    Print(a, n, 0);

    int count = CountOdd(a, n, 0);
    cout << "Кількість непарних елементів масиву: " << count << endl;

    delete[] a;
    return 0;
}

void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
    cout << setw(5) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

int CountOdd(int* a, const int size, int i)
{
    if (i >= size)
        return 0;
    return ((a[i] % 2 != 0) ? 1 : 0) + CountOdd(a, size, i + 1);
}