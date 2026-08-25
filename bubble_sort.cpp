#include <iostream>
using namespace std;

void bubble_sort(int arr[],int n){
    for(int i=0;i<=n-1;i++){
       for(int j=0;j<=n-1;j++){
        if(arr[j]>arr[j+1]){
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
      }
    }
    for(int k=0;k<=7;k++){
    	cout<<arr[k]<<" ";
	}
}

int main(){
    int a[]={4,9,3,8,2,6,1,7};
    bubble_sort(a,8);
    return 0;
}
