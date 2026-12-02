#include<iostream>
using namespace std;
int main(){
    int n,i,j,k;
    cin>>n;
    for(i=n;i>0;i--){
        for(j=i-1;j>0;j--){
            cout<<"  ";
        }
        for(k=1;k<=2*(n-i)+1;k++){
            cout<<"* ";
        }
        cout<<endl;
    }
    int stars = n;
    for(i=0;i<n;i++){
        for(j=i;j>0;j--){
            cout<<"  ";
        }
        for(k = 2*stars-1;k>0;k--){
            cout<<"* ";
        }
        stars = stars-1;
        cout<<endl;
    }
}