#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i,j,x = 0,y = 1;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if((i+j)%2==0){
                cout<<y<<" ";
            }
            else{
                cout<<x<<" ";
            }
        }
        cout<<endl;
    }
}