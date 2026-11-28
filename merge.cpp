#include<iostream>
#include<vector>
using namespace std;
void Merge(int arr[], int mid, int st, int end){
    int i=st;
    int j=mid+1;
    vector<int> temp;

    while((i<=mid) && (j<=end)){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=mid){
        temp.push_back(arr[j]);
        j++;
    }
    for(int i=0;i<temp.size();i++){
        arr[i+st] = temp[i];
    }
}
void MergeSort(int arr[], int st, int end){
    if(st<end){
        int mid = (st+end)/2;
        MergeSort(arr, st, mid);
        MergeSort(arr, mid+1, end);
        Merge(arr, mid, st, end);
    }
}
int main(){
    int n;
    
    cout<<"Enter the size of the array: ";
    cin>>n;

    int arr[n];

    cout<<"Enter the array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    MergeSort(arr, 0, n-1);

    cout<<"Sorted array: ";
    for(int j=0;j<n;j++){
        cout<<arr[j];
    }
}