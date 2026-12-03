// Лабораторна робота 6.4, варіант 19 — РЕКУРСИВНИЙ спосіб
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// Чи є число парним
bool IsEven(int x)
{
    return x % 2 == 0;
}

// Заповнення масиву випадковими числами з діапазону [Low, High]
void Create(int* a, const int n, const int Low, const int High, int i)
{
    if (i < n)
    {
        a[i] = Low + rand() % (High - Low + 1);
        Create(a, n, Low, High, i + 1);
    }
}

// Виведення масиву одним рядком з форматуванням
void Print(const int* a, const int n, int i)
{
    if (i < n)
    {
        cout << setw(5) << a[i];
        Print(a, n, i + 1);
    }
    else
        cout << endl;
}

// Добуток від'ємних елементів 
bool ProductOfNegatives(const int* a, const int n, int i, int& product)
{
    if (i >= n)
        return false;                                   

    bool found = ProductOfNegatives(a, n, i + 1, product);

    if (a[i] < 0)
    {
        product = found ? product * a[i] : a[i];
        return true;
    }
    return found;
}

// Індекс першого максимального елемента 
int IndexOfMax(const int* a, const int n, int i)
{
    if (i == n - 1)
        return i;                                       

    int j = IndexOfMax(a, n, i + 1);                    
    return (a[i] >= a[j]) ? i : j;                      
}

// Сума додатних елементів 
int SumOfPositivesBefore(const int* a, const int iMax, int i)
{
    if (i >= iMax)
        return 0;
    if (a[i] > 0)
        return a[i] + SumOfPositivesBefore(a, iMax, i + 1);
    return SumOfPositivesBefore(a, iMax, i + 1);
}

// Зворотний порядок парних елементів 
void ReverseEvenElements(int* a, int left, int right)
{
    if (left >= right)
        return;                                         
    if (!IsEven(a[left]))
        ReverseEvenElements(a, left + 1, right);        
    else if (!IsEven(a[right]))
        ReverseEvenElements(a, left, right - 1);        
    else
    {
        int t = a[left];                                
        a[left] = a[right];
        a[right] = t;
        ReverseEvenElements(a, left + 1, right - 1);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int n;
    do
    {
        cout << "Enter n (n > 0): ";
        cin >> n;
    } while (n <= 0);

    const int Low = -10;
    const int High = 10;

    int* a = new int[n];

    Create(a, n, Low, High, 0);
    cout << "Array:" << endl;
    Print(a, n, 0);

    int product;
    if (ProductOfNegatives(a, n, 0, product))
        cout << "Product of neggatives elements = " << product << endl;
    else
        cout << "Not found negative elements" << endl;

    int iMax = IndexOfMax(a, n, 0);
    int sum = SumOfPositivesBefore(a, iMax, 0);
    cout << "Max item = " << a[iMax] << " (position " << iMax + 1 << ")" << endl;
    cout << "Sum of positives before max element = " << sum << endl;

    ReverseEvenElements(a, 0, n - 1);
    cout << "Modified array:" << endl;
    Print(a, n, 0);

    delete[] a;

    return 0;
}