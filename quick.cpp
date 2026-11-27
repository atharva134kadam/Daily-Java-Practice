#include<iostream>
using namespace std;

int partition(int arr[] , int st , int end){
    int idx = st-1;
    int pivot=arr[end];
    for(int j=st ; j<end ; j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[idx] , arr[j]);
        }
    }
    idx++;
    swap(arr[idx] , arr[end]);
    return idx;
}

void Quick(int arr[] , int st , int end){
    if(st<end){
        int pvtidx = partition(arr , st, end);
        Quick(arr , st , pvtidx-1);
        Quick(arr , pvtidx+1 , end);
    }
}

int main(){

    int pvtidx, n;

    cout<<"Enter size of array: ";
    cin>>n;

    int arr[n];

    cout<<"Enter the array elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    Quick(arr , 0 , n-1);

    for(int j=0 ; j<n ; j++){
        cout<<arr[j];
    }
}