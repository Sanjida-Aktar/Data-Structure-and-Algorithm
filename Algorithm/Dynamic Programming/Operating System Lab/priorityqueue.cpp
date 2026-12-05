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
        int bt[n],tat[n],p[n],wt[n],pr[n];
        for(int i=0; i<n; i++){
            cout<<"brust time and priority of process p"<<i+1<<": ";
            cin>>bt[i]>>pr[i];
            p[i]=i+1;
        }
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(pr[i]>pr[j]){
                    swap(pr[i],pr[j]);
                    swap(bt[i],bt[j]);
                    swap(p[i],p[j]);
                }
            }
            wt[0]=0;
            for(int i=1; i<n; i++){
                wt[i]=wt[i-1]+bt[i-1];
            }
            double totalwt=0, totaltat=0;
            cout<<"Process\t"<<"Bt\t"<<"wt\t"<<"Tat"<<endl;
            for(int i=0; i<n ; i++){
                tat[i]= wt[i]+bt[i];
                totalwt+=wt[i];
                totaltat+=tat[i];
                cout<<p[i]<<"\t"<<bt[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<endl;
            }
            cout<<"Average waiting time: "<<(double)totalwt/n<<endl;
            cout<<"Average turnaround time: "<<(double)totaltat/n<<endl;
        }
    return 0;
}