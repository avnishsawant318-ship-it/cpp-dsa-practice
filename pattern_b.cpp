#include <iostream>
#include<vector>
using namespace std;
int main (){
    vector<int> ver={5,4,3,2,1};
   vector<int>::iterator it;
   for(it=ver.begin();it!=ver.end();it++){
    cout<<*it<<"  ";
   }
   
}