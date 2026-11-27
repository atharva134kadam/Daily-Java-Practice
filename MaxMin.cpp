#include<iostream>
#include<algorithm>
using namespace std;

void MaxMin(int arr[], int st, int end, int &maxi, int &mini){
    int mid = (st+end)/2;
    int max1,max2,min1,min2;

    if(st == end){
        maxi=mini=arr[st];
        return;
    }

    MaxMin(arr, st, mid, max1, min1);
    MaxMin(arr, mid+1, end, max2, min2);

    maxi = max(max1,max2);
    mini = min(min1,min2);

}
int main(){

    int n;
    int maxi, mini;

    cout<<"Enter the size of array: ";
    cin>>n;

    int arr[n];

    cout<<"Enter array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    MaxMin(arr, 0, n-1, maxi, mini);

    cout<<"Max is: "<<maxi;
    cout<<"Min is: "<<mini;
}