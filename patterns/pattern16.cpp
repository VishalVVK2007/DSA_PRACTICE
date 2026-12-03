#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    cin>>n;
    char x = 65;
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++){
            cout<<x<<" ";
        }
        x++;
        cout<<endl;
    }
}