
#include <bits/stdc++.h>
using namespace std;
int main() {

cout << "No of Process : ";
int i,bt[30],at[30],wt[30],tat[30];

cin >> i;

cout << "Enter at  : ";
for (int j=0;j<i;j++)
    cin  >> at[j];
    cout << "Enter bt  : ";
for (int j=0;j<i;j++)
    cin  >> bt[j];

int awt = 0,atat= 0;

int toalbt = 0;
cout << "Process" <<  "at"<<  "\t" << "bt"<< "\t" << "ct"<< "\t" << "WT"  << "\t" << "TAT" << endl;

for(int j =0;j<i;j++){
    if(at[j] <= toalbt)
        toalbt = bt[j] + toalbt;
    else
        toalbt = bt[j] + toalbt + abs(toalbt - at[j]);

    tat[j]  = toalbt- at[j];
    wt[j] = tat[j] - bt[j];

cout << j+1 << "\t" << at[j] << "\t" << bt[j] << "\t" << toalbt << "\t" << wt[j] << "\t" << tat[j] << endl;
}
    return 0;
}
