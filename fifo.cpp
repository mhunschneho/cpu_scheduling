#include <iostream>
using namespace std;
int main() {
    int n, f, i, j, found, ref[100], fr[20], next = 0, faults = 0;
    cout << "Number of references: ";
    cin >> n;
    cout << "Reference string: ";
    for (i = 0; i < n; i++) cin >> ref[i];
    cout << "Number of frames: ";
    cin >> f;
    for (j = 0; j < f; j++) fr[j] = -1;
    for (i = 0; i < n; i++) {
        found = 0;
        for (j = 0; j < f; j++)
            if (fr[j] == ref[i]) found = 1;
        if (!found) {
            fr[next] = ref[i];
            next = (next + 1) % f;
            faults++;
        }
        cout << ref[i] << ":\t";
        for (j = 0; j < f; j++) {
            if (fr[j] == -1) cout << "- ";
            else cout << fr[j] << " ";
        }
        cout << (found ? "Hit" : "Fault") << "\n";
    }
    cout << "Page faults: " << faults << "\n";
    cout << "Page hits: " << n - faults << "\n";
    return 0;
}