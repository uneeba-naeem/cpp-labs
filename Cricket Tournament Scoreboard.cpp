#include <iostream>
#include <iomanip>
using namespace std;
int main() {
     int TEAMS = 4;
     int MATCHES = 3;
    int bestTotal = -1;
    int bestTeam = 0;
for (int t = 1; t <= TEAMS; t++) {
        int total = 0;
 for (int m = 1; m <= MATCHES; m++) {
            int runs;
            cout << "Team " << t << ", match " << m << " runs: ";
            cin >> runs;
           while (runs < 0 || runs > 500) {
                cout << "Invalid runs: enter a value from 0 to 500" << endl;
                cout << "Team " << t << ", match " << m << " runs: ";
                cin >> runs;
            }
            total += runs;
        }
        double average = (double)total / MATCHES;
        cout << "Team " << t << " total: " << total<< " average: " << fixed << setprecision(2) << average << endl;
        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = t;
        }
    }
    cout << "Best team: Team " << bestTeam
         << " with " << bestTotal << " runs" << endl;
    return 0;
}