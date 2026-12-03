#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i,j;
    int x;
    char y;
    for(i=0;i<n;i++){
        x = 65+n-1;
        y = x;
        for(j=0;j<=i;j++){
            y = x-i;
            cout<<y<<" ";
            x++;
        }
        cout<<endl;
    }
}