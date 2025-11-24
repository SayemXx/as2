#include <iostream>
using namespace std;

int binarySearch(int arr[], int left, int right, int key) {
    if (left > right) return -1; 

    int mid = left + (right - left) / 2;

    if (arr[mid] == key) return mid;          
    else if (arr[mid] > key) return binarySearch(arr, left, mid - 1, key); 
    else return binarySearch(arr, mid + 1, right, key); 
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter sorted elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    int key;
    cout << "Enter element to search: ";
    cin >> key;

    int result = binarySearch(arr, 0, n - 1, key);
    if (result != -1) cout << "Element found at index " << result << endl;
    else cout << "Element not found" << endl;
    return 0;
}
