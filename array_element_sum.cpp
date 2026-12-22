#include <iostream>
using namespace std;
 
int main (){
	cout<<"Enter the size of array :"<<endl;
	int n;
	cin>>n;
	
	//input
	cout<<"enter the array element :"<<endl;
	int arr[n];
	for(int i=0 ; i<n ; i++){
		cin>>arr[i];
	}
	cout<<endl;
	
	//printing sum
	int sum = 0;
	for(int i=0 ; i<n ; i++){
		sum  += arr[i];
	}
	cout<<"sum :"<<sum<<endl;
	
	return 0;
}
