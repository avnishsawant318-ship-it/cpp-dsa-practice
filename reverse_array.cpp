#include <iostream>
using namespace std;

int main(){
	int arr[] = {10,20,30,40,50};
	
	//reversing the array
	for(int i=0,j=4 ; i<=j ; i++,j--){
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
	
	//printing the reverse array
	for(int i=0 ; i<5 ; i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}
