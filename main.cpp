#include <iostream>
#include "LRUCache.h"
using namespace std;

int main() {

    int capacity;
    cout << "Enter cache capacity: ";
    cin >> capacity;

    LRUCache cache(capacity);

    int choice;

    while (true) {

        cout << "\n===== LRU Cache Menu =====\n";
        cout << "1. Put (Insert/Update)\n";
        cout << "2. Get (Retrieve)\n";
        cout << "3. Display Cache\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int key, value;
            cout << "Enter key: ";
            cin >> key;
            cout << "Enter value: ";
            cin >> value;

            cache.put(key, value);
            cout << "Inserted successfully.\n";
        }

        else if (choice == 2) {
            int key;
            cout << "Enter key: ";
            cin >> key;

            int result = cache.get(key);

            if (result == -1)
                cout << "Key not found.\n";
            else
                cout << "Value = " << result << endl;
        }

        else if (choice == 3) {
            cache.display();
        }

        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}