#include <iostream>
using namespace std;
int check(int x){
int rev=0;
int dup=x;
while(x!=0){
    int l=x%10;
    x=x/10;
    rev=(rev*10)+l;
}if(rev==dup){
    cout<<"PALINDROME";
}else{
    cout<<"NOT A PALINDROME";
}
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    check(n);
}