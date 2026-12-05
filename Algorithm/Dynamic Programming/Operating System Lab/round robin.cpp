#include<bits/stdc++.h>
using namespace std;
int main(){
     int n,quantum;
     cout<<"Enter the number of processes: ";
     cin>>n;
     if(n<=0){
         cout<<"Number of processes must be greater than 0."<<endl;
         return 0;
     }
     cout<<"Enter the time quantum: ";
     cin>>quantum;
     if(quantum<=0){
         cout<<"Time quantum must be greater than 0."<<endl;
         return 0;
     }

     int burst_time[n], waiting_time[n], turnaround_time[n], remaining_time[n];
     cout<<"Enter the burst time for each process: ";
     for(int i=0;i<n;i++){
         cin>>burst_time[i];
         if(burst_time[i]<=0){
             cout<<"Burst time for process "<<i+1<<" must be greater than 0."<<endl;
             return 0;
         }
         remaining_time[i] = burst_time[i];
     }
     int completion_time=0, unfinished = n;
     while(unfinished>0){
         for(int i=0;i<n;i++){
             if(remaining_time[i]>0){
                 if(remaining_time[i]>quantum){
                     completion_time+=quantum;
                     remaining_time[i]-=quantum;
                 }
                 else{
                     completion_time+=remaining_time[i];
                     waiting_time[i] = completion_time - burst_time[i];
                     remaining_time[i]=0;
                     unfinished--;
                 }
             }
         }
     }
     double total_waiting_time=0, total_turnaround_time=0;
     cout<<"Process\tBurst Time\tWaiting Time\tTurnaround Time"<<endl;
     for(int i=0;i<n;i++){
            turnaround_time[i] = waiting_time[i] + burst_time[i];
            total_waiting_time += waiting_time[i];
            total_turnaround_time += turnaround_time[i];
            cout<<i+1<<"\t"<<burst_time[i]<<"\t\t"<<waiting_time[i]<<"\t\t"<<turnaround_time[i]<<endl;
        }
        cout<<"Average waiting time: "<<total_waiting_time/n<<endl;
        cout<<"Average turnaround time: "<<total_turnaround_time/n<<endl;
     
    return 0;
}