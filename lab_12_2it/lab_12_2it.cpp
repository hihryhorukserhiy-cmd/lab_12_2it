#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

struct Elem {
    Elem* link;
    int info;
};

void Enqueue(Elem*& first, Elem*& last, int value) {
    Elem* tmp = new Elem; 
    tmp->info = value;
    tmp->link = NULL;
    if (last != NULL)
        last->link = tmp;
    last = tmp;
    if (first == NULL)
        first = tmp;
}

void Print(Elem* first) {
    while (first != NULL) {
        cout << setw(4) << first->info;
        first = first->link;
    }
    cout << endl;
}

bool IsNonDecreasing(Elem* first) {
    if (first == NULL || first->link == NULL) {
        return true;
    }

    while (first->link != NULL) {
        if (first->info > first->link->info) {
            return false;
        }
        first = first->link;
    }
    return true;
}

void Сlean(Elem*& first, Elem*& last) {
    while (first != NULL) {
        Elem* tmp = first->link;
        delete first;
        first = tmp;
    }
    last = NULL;
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
    Elem* first = NULL;
    Elem* last = NULL;
    int n, value;

    cout << "Введіть кількість елементів: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Елемент " << i + 1 << ": ";
        cin >> value;
        Enqueue(first, last, value);
    }

    cout << "Список містить: ";
    Print(first);   
    if (IsNonDecreasing(first)) {
        cout << "Результат: Список впорядкований за зростанням." << endl;
    }
    else {
        cout << "Результат: Список НЕ впорядкований за зростанням." << endl;
    }

    Сlean(first, last);

    return 0;
}