#include <iostream>
using namespace std;
int rev(int x){
    int revnum=0;
    while(x!=0){
        int l=x%10;
        x=x/10;
        revnum=(revnum*10)+l;
    }return revnum;
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    cout<<rev(n);
}