#include <iostream>
using namespace std;
int main()
{
    int factorial(int n)
	{ if (n==1){
            return 1;
        }else 
        retrun n*factorial(n-1);
	}
    
    cout<<"Enter the no.:"<<endl;
    cin>>n>>endl;
    cout<<factorial(n);
}
