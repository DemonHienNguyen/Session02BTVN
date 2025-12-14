#include <iostream>
#include <vector>
#include <string>

using namespace std;
struct Contact {
    string name;
    string phone;
};

int main() {
    vector<Contact> contacts;
    for (int i = 0; i < 10; ++i) {
        Contact c;
        cout << "Nhap thong tin lien lac " << i + 1 << ":" << endl;
        cout << "Ten: ";
        getline(cin, c.name);
        cout << "So dien thoai: ";
        getline(cin, c.phone);
        contacts.push_back(c);
    }
    cout << "Danh ba dien thoai" << endl;
    for (const auto& c : contacts) {
        cout << "Ten: " << c.name << ", So dien thoai: " << c.phone << endl;
    }
    string keyword;
    cout << "Nhap tu khoa de tim: ";
    getline(cin, keyword);
    cout << "Ket qua tìm kiem:" << endl;
    for (const auto& c : contacts) {
        if (c.name.find(keyword) != string::npos) {
            cout << "Ten: " << c.name << ", So dien thoai: " << c.phone << endl;
        }
    }
    return 0;
}
