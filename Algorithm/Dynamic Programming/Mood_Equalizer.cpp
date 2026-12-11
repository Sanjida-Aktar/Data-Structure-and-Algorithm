#include<bits/stdc++.h>
using namespace std;
int main(){
     int n;
     cin>>n;
     int arr[n];
     for(int i=0;i<n;i++)
     {
         cin>>arr[i];
     }
     int sum=0;
     for(int i=0;i<n;i++)
     {
         sum+=arr[i];
     }
    //  cout<<sum<<endl;
     sum=abs(sum);
     if(sum==0){
        cout<<0<<endl;
        return 0;
     }
     
     else{
        if(sum%2==0)
        {
            sum=sum/2;
        }
        else
        {
           sum=(sum+1)/2;
        }
        
     }
     cout<<sum<<endl;
    return 0;
}