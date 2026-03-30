#include "Complex.h"
#include <iostream>

using namespace std;

Pair DemonstrateSubstitution(Pair baseObj) {
    cout << "\n[Підстановка] Отримано базовий об'єкт. Його вигляд (через string): " << string(baseObj) << endl;
    cout << "[Підстановка] Множення полів цього об'єкта: " << baseObj.multiplyFields() << endl;
    return baseObj;
}

int main() {
    system("chcp 65001 > nul");

    cout << "--- 1. Демонстрація базового класу Pair ---" << endl;
    cout << "--- 1. Демонстрація базового класу Pair ---" << endl;
    Pair p1(3.0, 4.0);
    Pair p2(1.5, 2.5);
    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;
    cout << "Додавання пар: p1 + p2 = " << (p1 + p2) << endl;
    cout << "Множення полів p1 (3.0 * 4.0) = " << p1.multiplyFields() << endl;

    cout << "\n--- 2. Демонстрація похідного класу Complex ---" << endl;
    Complex c1(2.0, 3.0);
    Complex c2(1.0, 4.0);
    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;

    Complex diff = c1 - c2;
    Complex mult = c1 * c2;

    cout << "Віднімання: c1 - c2 = " << diff << endl;
    cout << "Множення: c1 * c2 = " << mult << endl;

    cout << "\n--- 3. Масиви об'єктів та різні способи створення ---" << endl;
    Complex arr[3]; 
    arr[0] = Complex(5.0, -2.0); 
    arr[1] = c1;                
    arr[2] = Complex(0.0, 1.0);  

    for (int i = 0; i < 3; i++) {
        cout << "Елемент масиву [" << i << "] = " << arr[i] << endl;
    }

    cout << "\n--- 4. Принцип підстановки ---" << endl;

    Pair result = DemonstrateSubstitution(c1);

    cout << "\n--- 5. Введення з клавіатури з валідацією ---" << endl;
    Complex userInput;
    cout << "Створіть своє комплексне число:\n";
    cin >> userInput;
    cout << "Ви ввели: " << userInput << endl;

    return 0;
}