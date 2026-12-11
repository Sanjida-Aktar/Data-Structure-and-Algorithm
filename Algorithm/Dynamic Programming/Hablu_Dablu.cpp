#include<bits/stdc++.h>
using namespace std;
int main(){
     int d;
     long long h;
     cin>>d>>h;
     int arr[d];
     for(int i=0;i<d;i++)
     {
         cin>>arr[i];
     }

      long long sum=h;
     int l=*max_element(arr,arr+d);
     l-=1;
    //  cout<<l<<endl;
     for(int i=l; i>0; i--)
     {
        sum-=i;
         
     }
    //  cout<<sum<<endl;
     if(sum>0)
     {
         cout<<"Hablu"<<endl;
     }
     else
     {
         cout<<"Dablu"<<endl;
     }
  
    return 0;
}