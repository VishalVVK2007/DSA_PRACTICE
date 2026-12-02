#include<iostream>
using namespace std;
int main(){
    int n,i,j,count;
    cin>>n;
    for(i=0;i<n;i++){
        count = 1;
        for(j=0;j<=i;j++){
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
}