#include <iostream>
#include <fstream>
using namespace std;

class Expense {
public:
    string item;
    float amount;

    void input() {
        cout << "Enter item name: ";
        cin >> item;
        cout << "Enter amount: ";
        cin >> amount;
    }

    void display() {
        cout << "Item: " << item << " | Amount: " << amount << endl;
    }
};

void addExpense() {
    Expense e;
    ofstream file("expenses.txt", ios::app);

    e.input();
    file << e.item << " " << e.amount << endl;

    file.close();
}

void viewExpenses() {
    ifstream file("expenses.txt");
    string item;
    float amount;

    cout << "\nYour Expenses:\n";
    while(file >> item >> amount) {
        cout << item << " - ₹" << amount << endl;
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n1. Add Expense";
        cout << "\n2. View Expenses";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addExpense(); break;
            case 2: viewExpenses(); break;
        }

    } while(choice != 3);

    return 0;
}
