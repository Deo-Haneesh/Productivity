#include <iostream>
using namespace std;
void d(int x){
for(int i=1;i<=x;i++){
    if(x%i==0){
        cout<<i<<" ";
    }
}
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    d(n);
}