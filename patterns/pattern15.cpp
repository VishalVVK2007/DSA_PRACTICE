#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    char x;
    cin>>n;
    for(i=n;i>0;i--){
        x = 65;
        for(j=i;j>0;j--){
            cout<<x<<" ";
            x++;
        }
        cout<<endl;
    }
}