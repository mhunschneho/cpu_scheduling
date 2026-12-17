#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

void fcfs() {
    int n, i, bt[50], wt = 0, t = 0;
    float sw = 0, st = 0;
    cout << "Number of processes: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cout << "Burst time of P" << i + 1 << ": ";
        cin >> bt[i];
    }
    cout << "Process\tBT\tCT\tWT\tTAT\n";
    for (i = 0; i < n; i++) {
        cout << "P" << i + 1 << "\t" << bt[i] << "\t" << wt + bt[i]
             << "\t" << wt << "\t" << wt + bt[i] << "\n";
        sw += wt;
        st += wt + bt[i];
        wt += bt[i];
    }
    cout << fixed << setprecision(2);
    cout << "Average waiting time: " << sw / n << "\n";
    cout << "Average turnaround time: " << st / n << "\n";
    cout << "Gantt chart: 0";
    for (i = 0; i < n; i++) {
        t += bt[i];
        cout << " |P" << i + 1 << "| " << t;
    }
    cout << "\n";
}

void fifo() {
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
}

int main() {
    int choice;
    while (true) {
        cout << "\n1. FCFS\n2. FIFO\n3. Exit\nChoice: ";
        if (!(cin >> choice)) break;
        if (choice == 1) fcfs();
        else if (choice == 2) fifo();
        else if (choice == 3) exit(0);
        else cout << "Wrong choice\n";
    }
    return 0;
}