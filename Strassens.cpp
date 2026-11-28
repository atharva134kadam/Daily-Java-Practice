#include<iostream>
using namespace std;
int main(){
    int n=2;
    int m=2;
    int arr1[n][m];
    int arr2[n][m];
    int C[n][m];

    cout<<"Enter array 1: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr1[i][j];
        }
        cout<<endl;
    }

    cout<<"Enter array 2: ";
    for(int k=0;k<n;k++){
        for(int l=0;l<m;l++){
            cin>>arr2[k][l];
        }
        cout<<endl;
    }

    int P = (arr1[0][0]+arr1[1][1])*(arr2[0][0]+arr2[1][1]);
    int Q = arr2[0][0]*(arr1[1][0]+arr1[1][1]);
    int R = arr1[0][0]*(arr2[0][1]-arr2[1][1]);
    int S = arr1[1][1]*(arr2[1][0]-arr2[0][0]);
    int T = arr2[1][1]*(arr1[0][0]+arr1[0][1]);
    int U = (arr1[1][0]-arr1[0][0])*(arr2[0][0]+arr2[0][1]);
    int V = (arr2[1][0]+arr2[1][1])*(arr1[0][1]-arr1[1][1]);

    C[0][0] = P+S-T+V;
    C[0][1] = R+T;
    C[1][0] = Q+S;
    C[1][1] = P+R-Q+U;

    cout<<"C: ";
    for(int x=0;x<n;x++){
        for(int y=0;y<m;y++){
            cout<<C[x][y]<<" ";
        }
        cout<<endl;
    }
}