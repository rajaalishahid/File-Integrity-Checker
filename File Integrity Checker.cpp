#include <iostream>
#include <fstream>
using namespace std;

long long calculateHash(string filename) {

    ifstream file(filename, ios::binary);

    if (!file) {
        cout << "File not found\n";
        return -1;
    }

    char ch;
    long long hash = 0;

    while (file.get(ch)) {
        hash = (hash * 31) + ch;
    }

    file.close();
    return hash;
}

int main() {

    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    long long originalHash = calculateHash(filename);

    if (originalHash == -1)
        return 0;

    cout << "Original File Hash: " << originalHash << endl;

    cout << "\nModify the file if you want and press enter to check integrity...";
    cin.ignore();
    cin.get();

    long long newHash = calculateHash(filename);

    cout << "New File Hash: " << newHash << endl;

    if (originalHash == newHash)
        cout << "\nFile Integrity Maintained (File not modified)\n";
    else
        cout << "\nWarning: File has been modified!\n";

    return 0;
}