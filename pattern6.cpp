#include<iostream>
using namespace std;
int main(){
    int n,i,j,count;
    cin>>n;
    for(i=n;i>0;i--){
        count  = 1;
        for(j=i;j>0;j--){
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
}