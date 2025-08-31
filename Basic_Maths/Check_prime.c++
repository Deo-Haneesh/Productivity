#include <iostream>
using namespace std;
int checkprime(int x){
int count=0;
if(x==0 || x<0){
    cout<<"INVALID";
}

for(int i=1;i<=x;i++){
    if(x%i==0){
        count++;
    }
}if(count==2){
    cout<<"PRIME";
}else{
    cout<<"NOT PRIME";
}
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    checkprime(n);
}