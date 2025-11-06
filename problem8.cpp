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
    vector <int> noob;
    noob.push_back(numbers[0]);
    for (int i = 1; i < count; i++) {
        if (numbers[i]!=numbers[i-1]) {
            noob.push_back(numbers[i]);
        }
    }
    for (int i = 0; i < count-1; i++) {
        cout << noob[i] << " ";
    }
    return 0;
}