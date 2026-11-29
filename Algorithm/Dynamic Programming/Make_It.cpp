#include<bits/stdc++.h>
using namespace std;
int main(){
     int MAXN= 100000;
     int dp[100001]={};

     dp[1]= true;
     for(int i=1; i<=MAXN; i++){
        if(dp[i]==false){
            continue;
        }
        if(i+3<=MAXN){
            dp[i+3]=true;
        }
        if(i*2<=MAXN){
            dp[i*2]=true;
        }
     }
     int t;
     cin>>t;
     while(t--){
        int n;
        cin>>n;
        if(dp[n]==true){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
     }

    return 0;
}