#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    char x;
    cin>>n;
    for(i=0;i<n;i++){
        x = 65;
        for(j=0;j<=i;j++){
            cout<<x<<" ";
            x++;
        }
        cout<<endl;
    }
}