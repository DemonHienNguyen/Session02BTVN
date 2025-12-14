#include <iostream>
#include <vector>

using namespace std;

double calculateSum(const vector<double>& vec) {
    double sum = 0.0;
    for (double num : vec) {
        sum += num;
    }
    return sum;
}

double calculateAverage(const vector<double>& vec) {
    if (vec.empty()) return 0.0;
    return calculateSum(vec) / vec.size();
}

int main() {
    vector<double> numbers;
    cout << "Nhap 5 so" << endl;
    for (int i = 0; i < 5; ++i) {
        double num;
        cin >> num;
        numbers.push_back(num);
    }

    double sum = calculateSum(numbers);
    double avg = calculateAverage(numbers);

    cout << "Tong: " << sum << endl;
    cout << "Trung binh: " << avg << endl;

    return 0;
}
