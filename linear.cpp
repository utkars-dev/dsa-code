#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, key;
    cout << "Enter size: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int &x : arr) cin >> x;
    cout << "Enter key: ";
    cin >> key;

    int index = -1;
    for (int i = 0; i < n; i++)
        if (arr[i] == key) { index = i; break; }

    if (index != -1) cout << "Found at index " << index << endl;
    else cout << "Not found" << endl;
    return 0;
}
