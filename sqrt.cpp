#include <iostream>
using namespace std;

//squ root in int format
int floorSqrt(int n)
{
    int s = 0;
    int e = n;
    int ans;
    while (s<=e){
        int mid = s + (e-s)/2;
        if(mid*mid==n){
            return mid;
        }
        if(mid*mid>n){
            e = mid - 1;
        }
        if(mid*mid<n){
            ans = mid;
            s = mid + 1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}

//precision sq.root
float precisize(int n , int precision ,int tempsol){
	float factor = 1;
	float ans = tempsol;
	for(int i=0; i<precision; i++){
		factor = factor/10;
		
		for(float j=;ans j*j<n; j=j+factor){
			ans = j;
		}
	}
	return ans;
}

int main(){
	cout<<"Enter the no. that sq.root you need? :"<<endl;
	int n;
	cin>>n;
	int tempsol = floorSqrt(n);
	cout<<"precisize sqrt is :"<<precisize( n ,3, tempsol);
	return 0;
}
