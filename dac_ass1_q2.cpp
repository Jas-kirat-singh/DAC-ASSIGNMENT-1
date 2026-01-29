#include<iostream>
#include<vector>
using namespace std;
void merge(int arr[] , int st, int mid, int end){
	int i=st, j=mid+1;
	vector<int> temp;
	while(i<=mid && j<=end){
		if(arr[i]<arr[j]) {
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
	while(j<=end){
		temp.push_back(arr[j]);
		j++;
	}
	for(int i=0; i<temp.size() ; i++){
		arr[st+i]=temp[i];
	}
}
void mergesort(int arr[], int st, int end){
	if(st<end){
		
	
	int mid=(st+end)/2;
	mergesort(arr,st,mid);
	mergesort(arr,mid+1,end);
	merge(arr,st,mid,end);
}
}
int main() {
	int arr[] ={12, 11, 13, 5, 6, 7};
	int n = sizeof(arr)/sizeof(int);
	mergesort(arr,0,n-1);
	for(int i=0 ; i<n; i++){
		cout<<arr[i]<<" ";
	}
	
	return 0;
}

