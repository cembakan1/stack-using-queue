#include <iostream>
#include <queue>

using namespace std;

class StackUsingQueue {
    queue<int> q;

public:
    bool isEmpty() {
        return q.empty();
    }
    int size() {
        return q.size();
    }
    int top() {
        if (q.empty()) return -1;
        return q.front();
    }

    void push(int x) {
        q.push(x);
        int s = q.size();
        for (int i = 0; i < s - 1; i++) {
            q.push(q.front());
            q.pop();
        }
        cout << x << " Stack'e eklendi." << endl;
    }

    void pop() {
        if (q.empty()) {
            cout << "Hata: Stack bos!" << endl;
            return;
        }
        int removed = q.front();
        q.pop();
        cout << removed << " cikarildi." << endl;
    }

    void display() {
        if (q.empty()) {
            cout << "Stack bos." << endl;
            return;
        }
        queue<int> temp = q;
        cout << "Stack (Top -> Bottom): ";
        while (!temp.empty()) {
            cout << temp.front() << " ";
            temp.pop();
        }
        cout << endl;
    }
};

int main() {
    StackUsingQueue s;
    int choice, val;

    do {
        cout << "\n--- QUESTION 1: STACK MENU ---\n";
        cout << "1. Push (Ekle)\n";
        cout << "2. Pop (Cikar)\n";
        cout << "3. Top (En ustteki)\n";
        cout << "4. Size (Boyut)\n";
        cout << "5. Display (Goster)\n";
        cout << "0. Cikis\n";
        cout << "Seciminiz: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Deger girin: ";
            cin >> val;
            s.push(val);
            break;
        case 2:
            s.pop();
            break;
        case 3:
            if (!s.isEmpty()) cout << "Top eleman: " << s.top() << endl;
            else cout << "Stack bos." << endl;
            break;
        case 4:
            cout << "Boyut: " << s.size() << endl;
            break;
        case 5:
            s.display();
            break;
        case 0:
            cout << "Cikis yapiliyor..." << endl;
            break;
        default:
            cout << "Gecersiz secim!" << endl;
        }
    } while (choice != 0);

    return 0;
}