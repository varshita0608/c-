#include<iostream>
using namespace std;
void printnum(int n){
    if(n==1) return;
    cout<<n<<endl;
    printnum(n-1);
}
int main(){
    int n;
    cout<<"enter a num: "<<endl;
    cin>>n;
    printnum(n);
}