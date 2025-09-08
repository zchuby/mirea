#include <iostream>
#include <string>

using namespace std;

int main()
{
    int numbers[] = {1, 2, 3, 4, 5};
    delete[] numbers;
    numbers = nullptr;
    cout << numbers;
    return 0;
}