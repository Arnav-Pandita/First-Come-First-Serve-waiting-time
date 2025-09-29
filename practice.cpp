#include<bits/stdc++.h>
using namespace std;

class Process{
    public:
    string pid;
    int burst;
    int arrival;
};
void FCFS(vector<Process>processes){
  int total_time=0;int sum=0;
  cout<<left<<setw(14)<<"Processes"<<setw(14)<<"Burst_Time"<<setw(14)<<"Arrival_Time"<<setw(14)<<"Waiting_Time"<<endl;
  for(auto &p:processes){
    int wait_time=0;
    wait_time=total_time-p.arrival;
    sum+=wait_time;
    total_time+=p.burst;
    cout<<left<<setw(14)<<p.pid<<setw(14)<<p.burst<<setw(14)<<p.arrival<<setw(14)<<wait_time<<endl;

  }
  cout<<"The Average waiting time is "<<sum/processes.size();
}

int main(){

    vector<Process>p={
        {"P1",5,0},
        {"P2",4,1},
        {"P3",3,2},
        {"P4",6,3}
    };
    FCFS(p);


    return 0;
}