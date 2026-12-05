#include<bits/stdc++.h>
using namespace std;
int main(){
     int n;
     cout<<"Enter the number of processes: ";
        cin>>n;
        if(n<0){
            cout<<"invalid";
            return 0;
        }   
        int bt[n], wt[n], tat[n],p[n];
        for(int i=0; i<n; i++){
            cout<<"brust time of process p"<<i+1<<": ";
            cin>>bt[i];
            p[i]=i+1;
        }
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(bt[i]>bt[j]){
                    swap(bt[i],bt[j]);
                    swap(p[i],p[j]);
                }
            }
        }
        wt[0]=0;
        for(int i=1; i<n; i++){
            wt[i]=wt[i-1]+bt[i-1];
        }   
        cout<<"Process\t"<<"Bt\t"<<"wt\t"<<"Tat"<<endl;
        for(int i=0; i<n ; i++){
            tat[i]= wt[i]+bt[i];
            cout<<p[i]<<"\t"<<bt[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<endl;
        }
        int totalwt=0, totaltat=0;
        for(int i=0; i<n;i++){
            tat[i]=bt[i]+wt[i];
            totaltat+=tat[i];
            totalwt+=wt[i];
        }
        cout<<"Average waiting time: "<<(double)totalwt/n<<endl;
        cout<<"Average turnaround time: "<<(double)totaltat/n<<endl;
    return 0;
}