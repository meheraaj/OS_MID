#include <bits/stdc++.h>
using namespace std;
int main() {

cout << "No of Process : ";
int i,bt[30],wt[30],tat[30];

cin >> i;

cout << "Enter Burst Time : ";

for (int j=0;j<i;j++)
    cin >> bt[j];

int awt = 0,atat= 0;


cout << "Process" << "\t" << "bt"<< "\t" << "WT"  << "\t" << "TAT" << endl;

for(int j =0;j<i;j++){
    wt[j] = 0;
    tat[j] =0;
    for(int k = 0;k<j;k++){
        wt[j] = wt[j] +bt[k];
    }
    tat[j] = wt[j]+bt[j];
    awt += wt[j];
    atat+= tat[j];

cout << j+1 << "\t" << bt[j] << "\t" << wt[j] << "\t" << tat[j] << endl;
}
    return 0;
}
