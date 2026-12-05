#include<bits/stdc++.h>
using namespace std;
int main(){
     int t;
     cin>>t;
     while (t--)
     {
         int w,n;
         cin>>n>>w;

         int weight[1005], value[1005];
         for(int i=0; i<n; i++){
            cin>>weight[i];
         }
         for(int i=0; i<n; i++){
            cin>>value[i];
         }

         vector<long long>dp(w+1,0);
         for(int i = 0; i < n; i++) {
            for(int j = w; j >= weight[i]; j--) {
                dp[j] = max(dp[j], dp[j - weight[i]] + value[i]);
     }
    }
    cout<<dp[w]<<endl;
}
    return 0;
}