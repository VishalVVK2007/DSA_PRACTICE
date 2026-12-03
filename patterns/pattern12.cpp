#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<2*n;j++){
            if(j<=i){
                cout<<j+1;
            }
            else if (j>i&&j<(2*n-i-1)){
                cout<<" ";
            }
            else{
                cout<<2*n-j;
            }
        }
        cout<<endl;
    }
}