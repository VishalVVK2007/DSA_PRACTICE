#include<iostream>
using namespace std;
int main(){
    int n,i,j,count = 0;
    cin>>n;
    for(i=0;i<n;i++){
        count++;
        for(j=0;j<=i;j++){
            cout<<count<<" ";
        }
        cout<<endl;
    }
}