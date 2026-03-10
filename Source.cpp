#include <iostream>

using namespace std;

struct Elem {
    int info;
    Elem* link;
};

//  формування списку (додавання n елементів)
// Для дотримання всхеми вставки, вставку вузла робимо окремо
void insertFirst(Elem*& L, int value) {
    Elem* tmp = new Elem; 
    tmp->info = value;    
    tmp->link = L;        
    L = tmp;              
}

//  друк списку
void printListRecursive(Elem* L) {
    if (L == NULL) {
        cout << endl;
        return;
    }
    cout << L->info << " ";
    printListRecursive(L->link); // Рекурсивний перехід до наступного
}

// пошук елемента у списку
bool isElementInListRecursive(Elem* L, int value) {
    if (L == NULL)
        return false; 
    if (L->info == value)
        return true;  // Знайшли співпадіння
    return isElementInListRecursive(L->link, value);
}

// перевірка входження L1 в L2
bool checkInclusionRecursive(Elem* L1, Elem* L2) {
    if (L1 == NULL)
        return true; // Базовий випадок: всі елементи L1 перевірено

 
    if (!isElementInListRecursive(L2, L1->info))
        return false;

   
    return checkInclusionRecursive(L1->link, L2);
}

// очищення пам'яті
void deleteListRecursive(Elem*& L) {
    if (L == NULL)
        return;

    Elem* tmp = L->link;
    delete L;            
    L = tmp;            

    deleteListRecursive(L); // Рекурсивно видаляємо решту
}

int main() {
    Elem* L1 = NULL;
    Elem* L2 = NULL;

    // Формування списків
    insertFirst(L1, 4);
    insertFirst(L1, 2);

    insertFirst(L2, 5);
    insertFirst(L2, 4);
    insertFirst(L2, 3);
    insertFirst(L2, 2);
    insertFirst(L2, 1);

    cout << "List L1: "; printListRecursive(L1);
    cout << "List L2: "; printListRecursive(L2);

    // Виконання дії
    bool result = checkInclusionRecursive(L1, L2);

    cout << "\nResult : ";
    if (result)
        cout << "All elements L1 are in list L2." << endl;
    else
        cout << "NOT all elements L1 are in list L2." << endl;

    // Очищення
    deleteListRecursive(L1);
    deleteListRecursive(L2);

    return 0;
}