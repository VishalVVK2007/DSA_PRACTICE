#include<iostream>
using namespace std;

int main(){
    int n,i,j,k;
    cin>>n;

    char x;

    for(i=n;i>0;i--){
        int row = n-i;

        for(j=i-1;j>0;j--){
            cout<<" ";
        }

        for(k=0;k<2*row+1;k++){
            if(k<=row){
                x = 'A'+k;
            }
            else{
                x = 'A'+(2*row-k);
            }

            cout<<x;
        }

        cout<<endl;
    }
}