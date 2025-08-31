#include <iostream>
using namespace std;
int countdigi(int x){
int count=0;
while(x>=0){
    x=x/10;
    count++;
}return count;
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    cout<<countdigi(n);
}