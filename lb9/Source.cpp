#include <iostream>
#include <queue>

using namespace std;

int main() {
    system("chcp 1251 > nul"); // Для коректного відображення кирилиці

    queue<int> q;
    int n, x;
    int sum = 0;

    cout << "Введіть розмір черги: ";
    cin >> n;

    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> x;
        q.push(x); // Додавання елемента в чергу
    }

    // Обчислення суми парних елементів
    while (!q.empty()) {
        if (q.front() % 2 == 0) {
            sum += q.front();
        }
        q.pop(); // Видалення перевіреного елемента
    }

    cout << "Сума парних елементів черги: " << sum << endl;

    return 0;
}