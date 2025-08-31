#include <iostream>
using namespace std;
int arm(int x){
int sum=0;int dup=x;
while(x!=0){
    int l=x%10;
    sum+=(l*l*l);
    x=x/10;
}if(dup==sum){
    cout<<x<<" is an Armstrong number";
}else{
    cout<<x<<" is not an Armstrong number";
}
}
int main(){
    int n;
    cout<<"Enter a  number :";
    cin>>n;
    arm(n);
}