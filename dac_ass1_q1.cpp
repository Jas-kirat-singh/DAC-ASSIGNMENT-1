#include<iostream>
using namespace std;
int main(){
    

int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
int low=0,high=(sizeof(arr)/sizeof(int))-1;
int val=23;
bool found=false;
while(low<high){
   int mid=(low+high)/2;
    if(arr[mid]==val) {found=true;
    break;
        
    }
    else if(arr[mid]>val) high=mid;
    else low=mid+1;
}
if(found) cout<<val<<" is present";
else{
    cout<<"Not found";
}
return 0;
}

