#include <iostream>
using namespace std;
int o(int x){
int count=0;
for(int i=1;i*i<=x;i++){
    if(x%i==0){
        count++;
    if(x/i!=i){
        count++;
    }
if(count==2){
    cout<<x<<" is a prime number ";
}else{
    cout<<x<<" is not a prime number";
}
}
}
}
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    o(n);
}