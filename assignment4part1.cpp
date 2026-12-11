
#include <iostream>
#include <string>
#include <list>
using namespace std;

const int TABLE_SIZE = 13;
const int RR = 62;

int hashFunction(string key) {
    int sum = 0;

    for (int i = 0; i < key.length(); i++) {
        sum += (int)key[i];
    }

    return (sum + RR) % TABLE_SIZE;
}

int main() {
    list<string> hashTable[TABLE_SIZE];

    string locations[] = {
        "POF Hospital",
        "University of Wah",
        "COMSATS University Wah Campus",
        "Wah Medical College",
        "POF Central Library",
        "Save Mart Wah Cantt",
        "Aslam Market",
        "Mughal Gardens Wah",
        "Sher Shah Park",
        "Home of Mantasha"
    };

    int n = 10;

    for (int i = 0; i < n; i++) {
        int index = hashFunction(locations[i]);
        hashTable[index].push_back(locations[i]);
    }

    cout << "HASH TABLE USING CHAINING\n";

    for (int i = 0; i < TABLE_SIZE; i++) {
        cout << i << ": ";

        for (string item : hashTable[i]) {
            cout << item << " -> ";
        }

        cout << "NULL\n";
    }

    return 0;
}
