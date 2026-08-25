#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter the decimal no.:";
    cin>>x;
    int rem,pow=1;
    int ans=0;
    while(x>0){
    rem=x%2;
    x=x/2;
    ans+=(rem*pow);
    pow=pow*10;
    }
   cout<<ans;
}