#include<bits/stdc++.h>
using namespace std;

long long dp[40];
long long solve(int n){
    if(n==0||n==1)
        return n;
      else if(n==2)
        return 1;
       else if(n==3)
    return 2;
    if(dp[n]!=-1)
        return dp[n];
    dp[n]=solve(n-1)+solve(n-2)+solve(n-3)+solve(n-4);
    return dp[n];
}
int main(){
    memset(dp, -1, sizeof(dp));
     int n;
     cin>>n;
     cout<<solve(n);

    return 0;
}