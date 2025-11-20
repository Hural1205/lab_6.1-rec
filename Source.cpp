#include <iostream>
#include <iomanip>
using namespace std;

void create(int* arr, int SIZE, int i = 0)
{
    int MIN = -50;
    int MAX = 15;

    if (i == SIZE) return;
    arr[i] = MIN + rand() % (MAX - MIN + 1);
    create(arr, SIZE, i + 1);
}

void print(int* arr, int SIZE, int i = 0)
{
    if (i == SIZE)
    {
        cout << endl;
        return;
    }
    cout << setw(5) << arr[i];
    print(arr, SIZE, i + 1);
}

bool check(int x)
{
    return (x < 0 || x % 2 != 0);
}

int sum(int* arr, int SIZE, int i = 0)
{
    if (i == SIZE) return 0;
    return (check(arr[i]) ? arr[i] : 0) + sum(arr, SIZE, i + 1);
}

int countElements(int* arr, int SIZE, int i = 0)
{
    if (i == SIZE) return 0;
    return (check(arr[i]) ? 1 : 0) + countElements(arr, SIZE, i + 1);
}

void updateArray(int* arr, int SIZE, int i = 0)
{
    if (i == SIZE) return;
    if (check(arr[i]))
        arr[i] = 0;
    updateArray(arr, SIZE, i + 1);
}

int main()
{
    srand((unsigned)time(NULL));

    const int SIZE = 24;
    int arr[SIZE];

    // 1. Формування
    create(arr, SIZE);

    cout << "Pochatkovyy masyv:\n";
    print(arr, SIZE);

    // 2. Обчислення
    int s = sum(arr, SIZE);
    int c = countElements(arr, SIZE);

    cout << "\nSyma = " << s << endl;
    cout << "Kilkist = " << c << endl;

    // 3. Заміна
    updateArray(arr, SIZE);

    cout << "\nModyfikovanyy masyv:\n";
    print(arr, SIZE);

    return 0;
}
