#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    cin >> count;
    vector <int> num(count);
    for (int i = 0; i < count; i++) {
        cin >> num[i];
    }
    cout << endl;
    vector<int> bers(count);
    for (int i = 0; i < count; i++) {
        cin >> bers[i];
    }
    cout << endl;
    vector<int> numbers(count);
    for (int i = 0; i < count; i++) {
        numbers[i] = num[i]+bers[i];
    }
    for (int i = 0; i < count; i++) {
        cout << numbers[i] << endl;
    }
    return 0;
}