#include<iostream>
using namespace std;
// void printnum(int i,int n){
//     if(i>n) return;
//     cout<<i<<endl;
//     printnum(i+1,n);
// }
void printnum(int n){
    if(n==0) return;
    printnum(n-1);
    cout<<n<<endl;
}
int main(){
    int n;
    cout<<"enter a num: "<<endl;
    cin>>n;
    // printnum(1,n);
    printnum(n);
}