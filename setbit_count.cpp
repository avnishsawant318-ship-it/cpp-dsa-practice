#include <iostream>
using namespace std;

int countsetbit (int x){
	int count =0;
		while (x!=0){
		int k = x & 1;
		if (k==1){
			count++;
		}
		x = x>>1;
	}
	return count;
}

int setbit (int a , int b){
	int ans = countsetbit (a) + countsetbit (b);
	return ans;
}

int main (){
	cout<<"Enter the nums :"<<endl;
	int a , b;
	cin>>a>>b;
	cout<<"setbit count is :"<<setbit (a , b)<<endl;
	return 0;
}
