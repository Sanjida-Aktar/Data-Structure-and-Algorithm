#include<bits/stdc++.h>
using namespace std;
int main(){
     int n,quantum;
     cout<<"Enter the number of processes: ";
     cin>>n;
     if(n<0){
        cout<<"invalid";
        return 0;
     }
     cout<<"Enter the quantum time: ";
     cin>>quantum;
     if(quantum<0){
        cout<<"invalid";
        return 0;
     }
     int brusttime[n], remaing[n], tat[n], waitingtime[n];

     for(int i=0; i<n; i++){
        cout<<"Enter brust time of process p"<<i+1<<": ";
        cin>>brusttime[i];

        if(brusttime[i]<0){
            return 0;
        }
        remaing[i]= brusttime[i];
     }

     int completiontime=0 , unfinished=n;

     while(unfinished>0){
        for(int i=0; i<n; i++){
            if(remaing[i]>0){
                if(remaing[i]>quantum){
                    completiontime+=quantum;
                    remaing[i]-=quantum;
                }

                else{
                    completiontime+=remaing[i];
                    waitingtime[i]= completiontime- brusttime[i];
                    remaing[i]=0;
                    unfinished--;
                }
            }
        }
     }
     double totaltat=0, totalwt=0;
     cout<<"Process\t"<<"Bt\t"<<"wt\t"<<"Tat"<<endl;
     for(int i=0; i<n ; i++){
        tat[i]= waitingtime[i]+brusttime[i];
        totaltat+=tat[i];
        totalwt+=waitingtime[i];
        cout<<i+1<<"\t"<<brusttime[i]<<"\t"<<waitingtime[i]<<"\t"<<tat[i]<<endl;
     }
cout<<"Average waiting time: "<<totalwt/n<<endl;
cout<<"Average turnaround time: "<<totaltat/n<<endl;
    return 0;
}