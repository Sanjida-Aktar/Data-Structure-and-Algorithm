#include<bits/stdc++.h>
using namespace std;
int main(){
     int n,q;
        cin>>n>>q;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        int x,y;
        for(int i=0; i<q; i++){
            cin>>x>>y;
            int l=x-1;
            int r=y-1;

            int max=0;
        int indx=0;

        for(int i=l; i<=r; i++){
            if(arr[i]>max){
                max=arr[i];
                indx=i;
            }
        }
        bool flag=true;
        int count=0;
        for(int i=l; i<=r; i++){
            if(arr[i]==max){
                count++;
            }
            
        }
        if(count>1){
            flag=false;
        }
        //left side
        if(flag){
            for(int i=l; i<indx; i++){
                if(arr[i]>arr[i+1]){
                    flag=false;
                    break;
                }
            }
        }
        if(flag){
            for(int i=indx; i<r; i++){
                if(arr[i]<arr[i+1]){
                    flag=false;
                    break;
                }
            }
        }
        if(flag){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        }
        

    return 0;
}