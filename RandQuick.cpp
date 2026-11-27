#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int partition(int arr[] , int st , int end){
    int pivot=arr[end];
    int idx = st-1;
    for(int j=st ; j<end ; j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[j], arr[idx]);
        }
    }
    idx++;
    swap(arr[end], arr[idx]);
    return idx;
}

int RandPartition(int arr[] , int st , int end){
    int pvtidx = st+ rand() % (end-st+1);
    swap(arr[end],arr[pvtidx]);
    return partition(arr , st , end);
}

void Quick(int arr[] , int st , int end){
    if(st<end){
        int pvtidx = RandPartition(arr , st , end);
        Quick(arr , st , pvtidx-1);
        Quick(arr , pvtidx+1 , end);
    }
}

int main(){
    int n;

    cout<<"Enter the size of array: ";
    cin>>n;

    int arr[n];

    cout<<"Enter the array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    Quick(arr , 0 , n-1);

    cout<<"Sorted: ";
    for(int k=0;k<n;k++){
        cout<<arr[k];
    }
}