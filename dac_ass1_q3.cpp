#include<iostream>
using namespace std;
int partition(int arr[], int st, int end){
	int piv=arr[end];
	int i=st;
	int j=st-1;
while(i<=end){
    if(arr[i]<piv){
        j++;
        swap(arr[i],arr[j]);
    }
    i++;
}
  j++;
	swap(arr[j],arr[end]);
	return j;
	
}
void quicksort(int arr[], int st, int end){
	if(st<end){
		int pivot=partition(arr,st,end);
		quicksort(arr,st,pivot-1);
		quicksort(arr,pivot+1,end);
	}
} 
int main() {
	int arr[] = { 4, 2, 6, 9, 2 };
	int n= sizeof(arr)/sizeof(int);
	quicksort(arr,0,n-1);
	for(int i=0; i<n;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}

