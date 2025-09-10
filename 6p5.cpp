#include <algorithm>
#include <iostream>
#include <vector>

void print(std::vector<int>&v)
{
    std::for_each(v.begin(), v.end(), [](const int& value) {
        std::cout << value << ", "; 
        });
    std::cout << '\n';
};


int GenerateFunction()
{
    static int i;
    return i+=2;
}

int main()
{
    std::vector<int> vector(10);

    // генерируем четные числа
    std::generate(vector.begin(), vector.end(), GenerateFunction); 
    print(vector);

    // делим все значения на 3 без остатка
    std::transform(vector.begin(), vector.end(), vector.begin(), [](const int& value) {return value / 3; }); 
    print(vector);

    // удаляем все значения больше 3
    auto iter{ std::remove_if(vector.begin(), vector.end(), [](const int& value) {return value > 3; }) }; 
    vector.erase(iter, vector.end());
    print(vector);
}