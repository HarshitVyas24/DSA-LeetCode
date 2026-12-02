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

void bubbleSort(int arr[] , int n){

    for(int i= 0; i<n-1 ; i++){

        int didSwap = 0;
        for(int j = 0 ; j<n-i-1 ; j++){
            int k = j+1 ; 
            if(arr[j] > arr[k]){
                swap(arr[j] , arr[k]);
                didSwap = 1;
            }
        }
        if(didSwap  == 0) break; 
        cout<<"runs\n";   
    }
    prtArr(arr , n);
}
 
int main()
{
    int arr[]= {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);

    // selectionSort(arr , n);
    bubbleSort(arr , n);
    return 0 ;
}