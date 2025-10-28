#include <iostream>
#include "VectorCont.h"
using namespace std;

int main() {
    VectorCont list;
    int choice;

    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Додати контакт\n";
        cout << "2. Редагувати\n";
        cout << "3. Видалити\n";
        cout << "4. Пошук за ім’ям\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int type;
            cout << "1 - Contact, 2 - Person, 3 - Friend, 4 - Colega: ";
            cin >> type;

            string n, p, a, b, c;
            int id;

            cout << "Ім’я: "; cin >> n;
            cout << "Телефон: "; cin >> p;

            Contact* obj = nullptr;
            switch (type) {
            case 1: obj = new Contact(n, p); break;
            case 2: cout << "Адреса: "; cin >> a; obj = new Person(n, p, a); break;
            case 3: cout << "Адреса: "; cin >> a; cout << "День нар.: "; cin >> b; obj = new Friend(n, p, a, b); break;
            case 4: cout << "Адреса: "; cin >> a; cout << "Компанія: "; cin >> c; cout << "ID: "; cin >> id; obj = new Colega(n, p, a, c, id); break;
            default: cout << "Невірний тип!\n"; continue;
            }

            list.addContact(obj);
            break;
        }
        case 2: {
            int i; cout << "Номер контакту: "; cin >> i;
            list.editContact(i);
            break;
        }
        case 3: {
            int i; cout << "Номер контакту: "; cin >> i;
            list.deleteContact(i);
            break;
        }
        case 4: {
            string n; cout << "Введіть ім’я: "; cin >> n;
            list.searchByName(n);
            break;
        }
        case 0:
            cout << "Вихід...\n";
            break;
        default:
            cout << "Невірний вибір!\n";
            break;
        }
    } while (choice != 0);

    return 0;
}
