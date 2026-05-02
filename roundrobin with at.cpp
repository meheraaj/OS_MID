
#include <bits/stdc++.h>
using namespace std;
int main() {

cout << "No of Process : ";
int n,bt[30],at[30],wt[30],tat[30],rembt[30],ct[30];
cin >> n;

vector<bool> pque(n, false);
queue<int> q;

cout << "Enter at  : ";
for (int j=0;j<n;j++)
    cin  >> at[j];
cout << "Enter bt  : ";
for (int j=0;j<n;j++)
   {
        cin  >> bt[j];
        rembt[j] =bt[j];
   }
   cout << "Time quantumn : ";
int time_quantumn;
cin >> time_quantumn;
int time =0,completed = 0;
int awt = 0,atat= 0;

q.push(0);
pque[0] = true;

int toalbt = 0;

while(completed < n){
    int i = q.front();
    q.pop();

    if(time < at[i])
        time = at[i];
    int exec = min(time_quantumn,rembt[i]);
    rembt[i] -= exec;
    time+= exec;


    for(int j=0;j<n;j++){
        if(at[j]<= time && !pque[j] && rembt[j] >0){
            q.push(j);
            pque[j] = true;
        }
    }

    if(rembt[i] > 0)
        q.push(i);
    else{
        ct[i] = time;
        completed++;
    }

}

cout << "Process" <<  "at"<<  "\t" << "bt"<< "\t" << "ct"<< "\t" << "WT"  << "\t" << "TAT" << endl;

for(int j =0;j<n;j++){
    tat[j] =  ct[j] - at[j];
    wt[j] = tat[j] - bt[j];
cout << j+1 << "\t" << at[j] << "\t" << bt[j] << "\t" << ct[j] << "\t" << wt[j] << "\t" << tat[j] << endl;

}


    return 0;
}
