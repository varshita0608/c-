#include<iostream>
#include<vector>
using namespace std;
int binarys(int n,int key,vector<int>&v){
    int lo=0;
    int hi=n-1;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(v[mid]==key) return mid+1;
        if(v[mid]>key) hi=mid-1;
        if(v[mid]<key) lo=mid+1;
    }
    return -1;
}
int main(){
    vector<int>v;
    v.push_back(3);
    v.push_back(5);
    v.push_back(8);
    v.push_back(11);
    v.push_back(12);
    v.push_back(45);
    int n=v.size();
    int key=11;
    cout<<binarys(n,key,v);
    return 0;
}