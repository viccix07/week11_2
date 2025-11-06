#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    cin >> count;
    vector <int> numbers(count);
    for (int i = 0; i < count; i++) {
        cin >> numbers[i];
        if (numbers[i] % 2==0) {
            numbers[i] = numbers[i]/2;
        }
        else if (numbers[i] %2 == 1) {
            numbers[i] = numbers[i]*2;
        }
    }
    for (int i = 0; i < count; i++) {
        cout << numbers[i] << " ";
    }
    return 0;

}