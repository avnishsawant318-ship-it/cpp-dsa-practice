#include <iostream>
using namespace std;
int main (){
    int n=4;
    for(int i=0;i<n;i++){
    for(int j=0;j<n-1-i;j++){
        cout<<" ";
    }
    cout<<"*";
    if(i!=0){
        for(int j=0;j<=(i*2)-1;j++){
        cout<<" ";
    }
    cout<<"*";
    }
    cout<<endl;
    }
    
}
