#include <iostream>
using namespace std;

int main() {
    int a[5] = {8, 7, 1, 2, 3};
    int n = 5;

    int mid = n / 2;

    int l[3], r[3];

    // left part
    for (int i = 0; i < mid; i++)
        l[i] = a[i];

    // right part
    for (int i = mid; i < n; i++)
        r[i - mid] = a[i];

    int i = 0, j = 0, k = 0;

    while (i < mid && j < n - mid) {
        if (l[i] < r[j])
            a[k++] = l[i++];
        else
            a[k++] = r[j++];
    }

    while (i < mid)
        a[k++] = l[i++];

    while (j < n - mid)
        a[k++] = r[j++];

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
