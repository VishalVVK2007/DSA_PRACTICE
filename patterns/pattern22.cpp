#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n,i,j,k;
    cin>>n;
    for(i=0;i<2*n-1;i++){
        for(j=0;j<2*n-1;j++){
            k = min({i,j,2*n-2-i,2*n-2-j});
            cout<<n-k<<" ";
        }
        cout<<endl;
    }
}