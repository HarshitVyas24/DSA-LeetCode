#include<bits/stdc++.h>
using namespace std ; 

void prtArr(int arr[] , int n){

    for(int i = 0; i<n ; i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;
}


void selectionSort(int arr[] , int n){

    for(int i=0; i<n; i++){
        int mini = i;
    

        for(int j = n-1 ; j>=i+1 ; j--){

            if(arr[j]  < arr[mini]) {mini = j;}

        }

        swap(arr[i] , arr[mini]);
    }
    prtArr(arr , n);
}


 
int main()
{
    int arr[]= {12,46,24,52,20,9};
    int n = sizeof(arr)/sizeof(int);

    selectionSort(arr , n);
    return 0 ;
}