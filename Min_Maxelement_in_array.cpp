#include <iostream>
using namespace std;

void Min_Max(){
	int size;
	cout<<"enter the size of array :";
	cin>>size;
    int arr [size];
    //array input
    cout<<"Fill the element"<<endl;
    for(int i=0 ; i<size ; i++){
    	cin>>arr[i];
	}
	cout<<endl<<endl;	
	//printing array
	cout<<"printing"<<endl;
	for(int i=0 ; i<size ; i++){
    	cout<<arr[i]<<" ";
	}
	 
	cout<<endl<<endl;
	int max = arr[0] , min = arr[0];
	//find max min
	for(int i = 1 ;  i<size ; i++){
		if(max<arr[i]){
			max = arr[i];
		}
		if(min>arr[i]){
			min = arr[i];
		}
	}
	cout<<"max element is :"<<max<<endl;
	cout<<"min element is :"<<min<<endl;
}

int main (){
	Min_Max();
	return 0;
}
