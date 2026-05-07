#include<iostream>
using namespace std;
int main(){
    int i, n, l , r;
    cout << "enter the size of arrya : ";
    cin >> n;

    int a[n];
    cout << "enter the elements of array : ";
    for(i=0 ; i<n ;i++){
        cin >> a[i];
    }
    bool found = true;
    l = 0;
    r = n-1;
    int target;
    cout<< "enter the target : ";
    cin >> target;
    int left = -1;
    while(l<=r){
        int mid = (l+r)/2;
        if(a[mid]==target){
            left = mid ;
            r = mid -1;
        }else if(a[mid]<target){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }

    int right = -1;
    while(l<=r){
        int mid = (l+r)/2;
        if(a[mid]==target){
            right = mid ;
            l = mid -1;
        }else if(a[mid]<target){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }

    if(left == -1){
        cout << 0;
    }else{
        cout << "the frequency of target " << target << " is the : " << (right-left)+1;
    }
    return 0;
}