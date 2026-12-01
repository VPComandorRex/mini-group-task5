#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;// namespace std;

int Main(){
    vector <int> numbers = {20, 21, 1, 5, 19, 3, 9, 32, 1};// сам список

    bool is_sorted_flag = is_sorted(numbers.begin(), numbers.end());//проверка отсортирован ли список
    cout << "Исходный список: ";
    for (int n : numbers) cout << n << " ";
    cout << "\nОтсортирован по возрастанию? " << (is_sorted_flag ? "Да" : "Нет") << endl;

    if (numbers.size() < 2){
        cout << "В списке меньше 2 элементов. Ошибка!" << std::endl;// проверка на требования к колличеству в массиве
        return 1;
    }
    sort(numbers.begin(), numbers.end(), greater<int>());//сортировка от большего к меньшему
    cout << "Отсортировано по убыванию:";
    for (int n : numbers) cout << n;
    cout << endl;

    int max1 = numbers[0];//находим второй по величине элемент
    int max2 = -1;// Значение по умолчанию, если все элементы одинаковые
    for (size_t i = 1; i < numbers.size(); ++i) {
        if (numbers[i] < max1) {
            max2 = numbers[i];
            break;
        }
    }

    if (max2 != -1) {
        cout << "Второй по величине элемент: " << max2 << endl;
    } else {
        cout << "Все элементы одинаковые, второго максимума нет." << endl;
    }
}