#include <iostream>
using namespace std;

int main (){
		cout<<"Calculator Programm"<<endl;
	cout<<"1.Add"<<"  2.sub"<<"  3.mul"<<"  4.div"<<endl;
	cout<<"choose oprn"<<endl;
	int n;
	cin>>n;
	
	cout<<"enter the operator:";
	int x , y;
	cin>>x;
	cin>>y;
		switch (n){
		case 1 : 
		cout<<"Sum :"<<x+y<<endl;
		break;
		
		case 2 : 
		cout<<"Ans :"<<x-y<<endl;
		break;
		
		case 3 : 
		cout<<"Ans :"<<x*y<<endl;
		break;
		
		case 4 : 
		cout<<"Rem :"<<x%y<<endl;
		break;
		
		default :
        cout<<"you enter invalid opern"<<endl;
		
	}
	return 0;
}
