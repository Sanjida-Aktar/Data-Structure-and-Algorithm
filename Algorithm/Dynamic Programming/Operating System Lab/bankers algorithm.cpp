
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;

    cout<<"Process and resources: ";
    cin>>n>>m;

    if(n<=0 || m<=0){
        cout<<"Invalid";
        return 0;
    }

    vector<vector<int>> allocation(n,vector<int>(m));
    vector<vector<int>> max(n,vector<int>(m));
    vector<vector<int>> need(n,vector<int>(m));
    vector<int> available(m);

    // Allocation input
    for(int i=0; i<n; i++){
        cout<<"Allocation of process p"<<i+1<<": ";
        for(int j=0; j<m; j++){
            cin>>allocation[i][j];
        }
    }

    // Max input and Need calculation
    for(int i=0; i<n; i++){
        cout<<"Max of process p"<<i+1<<": ";

        for(int j=0; j<m; j++){
            cin>>max[i][j];

            need[i][j]=max[i][j]-allocation[i][j];

            if(need[i][j]<0){
                cout<<"Invalid";
                return 0;
            }
        }
    }

    // Available input
    cout<<"Enter available resources: ";
    for(int j=0; j<m; j++){
        cin>>available[j];
    }

    vector<bool> finish(n,false);
    vector<int> safe_sequence;
    vector<int> work=available;

    bool process_found=true;

    // Banker's Algorithm
    while(safe_sequence.size()<n && process_found){
        process_found=false;

        for(int i=0; i<n; i++){
            if(!finish[i]){
                bool can_allocate=true;

                for(int j=0; j<m; j++){
                    if(need[i][j]>work[j]){
                        can_allocate=false;
                        break;
                    }
                }

                if(can_allocate){
                    for(int j=0; j<m; j++){
                        work[j]+=allocation[i][j];
                    }

                    finish[i]=true;
                    safe_sequence.push_back(i+1);
                    process_found=true;
                }
            }
        }
    }

    // Result
    if(safe_sequence.size()==n){
        cout<<"System is in Safe State"<<endl;
        cout<<"Safe Sequence: ";

        for(int i=0; i<n; i++){
            cout<<"P"<<safe_sequence[i];

            if(i<n-1){
                cout<<" -> ";
            }
        }
    }
    else{
        cout<<"System is in Unsafe State";
    }

    return 0;
}
