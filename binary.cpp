#include<iostream>
using namespace std;
int Binary(int arr[] , int st , int end , int target){
    while(st<=end){
        int mid = (st+end)/2;
        if(target<arr[mid]){
            end = mid-1;
        }
        else if(target>arr[mid]){
            st = mid+1;
        }
        else{
            return mid;
        }
    }
    return-1;
}
int main(){
    int n,target,idx;

    cout<<"Enter the size of array: ";
    cin>>n;

    int arr[n];

    cout<<"Enter sorted array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"Enter target element: ";
    cin>>target;

    idx = Binary(arr , 0 , n-1 , target);
    cout<<"Found at "<<idx<<" index!!";
}