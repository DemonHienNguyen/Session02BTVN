#include <iostream>
#include <string>

using namespace std;
struct Student {
    string name;
    int age;
    double gpa;
};

int main() {
    Student students[5];
    for (int i = 0; i < 5; ++i) {
        cout << "Nhap thong tin cho sinh vien " << i + 1 << ":" << endl;;
        cout << "Ten: ";
        getline(std::cin, students[i].name);
        cout << "Tuoi: ";
        cin >> students[i].age;
        cout << "GPA: ";
        cin >> students[i].gpa;
        cin.ignore(); 
    }

    for (int i = 0; i < 5; ++i) {
        cout << "Sinh vien " << i + 1 << ": Ten - " << students[i].name << ", Tuoi - " << students[i].age << ", GPA - " << students[i].gpa << endl;
    }
    int maxIndex = 0;
    for (int i = 1; i < 5; ++i) {
        if (students[i].gpa > students[maxIndex].gpa) {
            maxIndex = i;
        }
    }
    cout << "Sinh vien co GPA cao nhat: Ten la " << students[maxIndex].name
              << ", Tuoi = " << students[maxIndex].age
              << ", GPA = " << students[maxIndex].gpa << endl;

    return 0;
}

