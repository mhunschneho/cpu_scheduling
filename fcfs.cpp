#include <iostream>
using namespace std;
int main() {
    int n, i, bt[50], wt = 0, t = 0;
    float sw = 0, st = 0;
    cout << "Number of processes: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cout << "Burst time of P" << i + 1 << ": ";
        cin >> bt[i];
    }
    cout << "Process\tBT\tWT\tTAT\n";
    for (i = 0; i < n; i++) {
        cout << "P" << i + 1 << "\t" << bt[i] << "\t" << wt << "\t" << wt + bt[i] << "\n";
        sw += wt;
        st += wt + bt[i];
        wt += bt[i];
    }
    cout << "Average waiting time: " << sw / n << "\n";
    cout << "Average turnaround time: " << st / n << "\n";
    cout << "Gantt chart: 0";
    for (i = 0; i < n; i++) {
        t += bt[i];
        cout << " |P" << i + 1 << "| " << t;
    }
    cout << "\n";
    return 0;
}
