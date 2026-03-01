/*Завдання 6. Вася працює програмістом та отримує 50$ за кожні 100 рядків коду. За кожне третє запізнення Васю штрафують на 20$. Реалізувати меню:
■ користувач вводить бажаний дохід Васі та кількість запізнень, порахувати, скільки рядків коду йому треба написати;
■ користувач вводить кількість рядків коду, написані Васею та бажаний обсяг зарплати. Порахувати, скільки разів Вася може запізнитися;
■ користувач вводить кількість рядків коду та кількість запізнень, визначити, скільки грошей заплатять Васі і чи заплатять взагалі.*/


#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int choice;
    cout << "Меню:" << endl;
    cout << "1. Знайти кількість рядків коду для бажаного доходу" << endl;
    cout << "2. Знайти допустиму кількість запізнень" << endl;
    cout << "3. Знайти підсумкову зарплату" << endl;
    cout << "Ваш вибір (1-3): ";
    cin >> choice;

    if (choice == 1) {
        double desired_income;
        int lates;
        cout << "Бажаний дохід ($): "; cin >> desired_income;
        cout << "Кількість запізнень: "; cin >> lates;

        int penalty = (lates / 3) * 20;
        double required_base_salary = desired_income + penalty;

        // Знаходимо кількість необхідних блоків по 100 рядків (заокруглюємо вгору)
        int blocks = ceil(required_base_salary / 50.0);
        int lines = blocks * 100;

        cout << "Васі треба написати як мінімум " << lines << " рядків коду." << endl;
    }
    else if (choice == 2) {
        int lines;
        double desired_income;
        cout << "Кількість написаних рядків: "; cin >> lines;
        cout << "Бажаний дохід ($): "; cin >> desired_income;

        int base_salary = (lines / 100) * 50;
        double max_penalty = base_salary - desired_income;

        if (max_penalty < 0) {
            cout << "З такою кількістю рядків отримати такий дохід неможливо навіть без запізнень." << endl;
        }
        else {
            // Кількість "штрафних санкцій" по 20$
            int penalty_units = max_penalty / 20;
            // Кожен штраф - це 3 запізнення. +2 запізнення зверху не призводять до нового штрафу
            int lates_allowed = penalty_units * 3 + 2;
            cout << "Вася може запізнитися максимум " << lates_allowed << " раз(ів)." << endl;
        }
    }
    else if (choice == 3) {
        int lines, lates;
        cout << "Кількість написаних рядків: "; cin >> lines;
        cout << "Кількість запізнень: "; cin >> lates;

        int base_salary = (lines / 100) * 50;
        int penalty = (lates / 3) * 20;
        int final_salary = base_salary - penalty;

        if (final_salary <= 0) {
            cout << "Васі нічого не заплатять (або він залишиться винен): " << final_salary << "$" << endl;
        }
        else {
            cout << "Зарплата Васі складе: " << final_salary << "$" << endl;
        }
    }
    else {
        cout << "Невірний пункт меню!" << endl;
    }

    return 0;
}