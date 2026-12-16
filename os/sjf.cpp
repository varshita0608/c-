// Shortest Job First (non-preemptive), all processes arrive at time 0
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int id[n], bt[n], wt[n];
    for (int i = 0; i < n; i++) {
        id[i] = i + 1;
        cout << "Burst time of P" << i + 1 << ": ";
        cin >> bt[i];
    }

    // sort by burst time (shortest first)
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (bt[j] > bt[j + 1]) {
                swap(bt[j], bt[j + 1]);
                swap(id[j], id[j + 1]);
            }

    wt[0] = 0;
    for (int i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

    float totalWT = 0, totalTAT = 0;
    cout << "\nProcess\tBurst\tWaiting\tTurnaround\n";
    for (int i = 0; i < n; i++) {
        int tat = wt[i] + bt[i];
        totalWT += wt[i];
        totalTAT += tat;
        cout << "P" << id[i] << "\t" << bt[i] << "\t" << wt[i] << "\t" << tat << "\n";
    }

    cout << "\nAverage waiting time: " << totalWT / n;
    cout << "\nAverage turnaround time: " << totalTAT / n << endl;
    return 0;
}
