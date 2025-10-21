#include <iostream>
#include <vector>
using namespace std;

void moveZeroesToEnd(vector<int>& arr) {
    int n = arr.size();
    int count = 0; // position to place non-zero element

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[count++] = arr[i]; // place non-zero element at correct position
        }
    }

    // fill remaining positions with zero
    while (count < n) {
        arr[count++] = 0;
    }
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    moveZeroesToEnd(arr);

    cout << "Array after moving zeroes to end: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
