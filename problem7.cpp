#include <iostream>
#include <vector>


using namespace std;

int main() {
    int count;
    cin >> count;
    vector <int> numbers(count);
    for (int i = 0; i < count; i++) {
        cin >> numbers[i];
    }
    int max = numbers[0];
    int index = 0;
    for (int i = 1; i < count; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
            index = i;
        }
    }
    cout << "Index=" << index << endl;
    return 0;
}