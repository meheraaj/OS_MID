#include<bits/stdc++.h>
using namespace std;

struct Process{
    int at,bt,id,priority,ct,wt,tat;
};

//Low value = Higher Priority
bool comparePriority(Process a, Process b){
    if(a.priority == b.priority) return a.at<b.at;
    return a.priority < b.priority;
}

int main()
{
int n;
cout << "No of process : ";
cin >>n;
vector<Process> p(n);
cout << "Enter Arrival Time ";
for(int i =0;i<n;i++){
    cin >> p[i].at;
    p[i].id = i+1;
}

cout << "Enter Burst Time ";
for(int i =0;i<n;i++){
    cin >> p[i].bt;

}
cout << "Enter Priority ";
for(int i =0;i<n;i++){
    cin >> p[i].priority;
}
int time =0,completed = 0;
vector<bool> is_added(n,false);
vector<Process> readyqueue;
vector<Process> result;


while(completed < n){

    for(int i =0;i<n;i++){
        if(p[i].at<= time && !is_added[i])
        {
            readyqueue.push_back(p[i]);
            is_added[i] = true;
        }
    }

    if(!readyqueue.empty()){
        sort(readyqueue.begin(),readyqueue.end(),comparePriority);
        Process current= readyqueue.front();
        readyqueue.erase(readyqueue.begin());

        time+= current.bt;
        current.ct = time;
        current.tat  = current.ct-current.at;
        current.wt = current.tat - current.bt;
        result.push_back(current);
        completed++;
    }else{
    time++;}


}

cout << "\nP\tAT\tBT\tPrio\tCT\tWT\tTAT\n";
    for (auto &res : result) {
        cout << res.id << "\t" << res.at << "\t" << res.bt << "\t" << res.priority
             << "\t" << res.ct << "\t" << res.wt << "\t" << res.tat << endl;
    }



    return 0;
}
