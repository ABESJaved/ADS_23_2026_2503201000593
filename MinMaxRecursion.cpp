#include<bits/stdc++.h>
using namespace std;
void comp(int arr[],int &min,int &max,int i,int n ){
if(i==n){
    return; 
}
    if(arr[i]>max){
    max =arr[i];
       return comp(arr,min,max,i+1,n);
    }
     if(arr[i]<min){
    min =arr[i];
       return comp(arr,min,max,i+1,n);
    }}
    int main(){
        
        int arr[]={2,8,3,5,0};
        int n=5;
        int max=arr[0];
        int min= arr[0];
        comp(arr,min,max,1,n);
        cout<<"Max: "<<max<<endl;
        cout<<"Min: "<<min<<endl;
    return 0;
}