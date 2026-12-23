#include <iostream>
using namespace std;
 void binary_search(int arr[],int n,int target){
        int low=0,high=6;
    while(low<=high){
        int mid = low + (high - low)/2 ;
        if(arr[mid]==target){
            cout<<"Element is found at "<<mid<<" index"<<endl;
            return;
        }
        if(arr[mid]>target){
            high=mid-1;
        }
        if(arr[mid]<target){
            low=mid+1;
        }
        
    }
    cout<<"invalid no."<<endl;
    }
int main(){
    int arr[]={2,3,4,5,6,7,8};

    binary_search(arr,7,7);
    return 0;
}
