#include<iostream>
using namespace std;

int firstOcc(int arr[], int n, int key){
    int s = 0, e = n-1;
    int mid = s + (e - s)/2;
    int ans = -1;

    while(s <= e){

        if(arr[mid] == key){
             ans = mid;
             e = mid - 1; 
        }
        else if(arr[mid] < key){
            s = mid + 1;
        }
        else if(arr[mid] > key){
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return ans;
}

int lastocc(int arr[], int n , int key){
      int s = 0, e = n-1;
    int mid = s + (e - s)/2;
    int ans = -1;

    while(s <= e){

        if(arr[mid] == key){
             ans = mid;
             s = mid + 1; 
        }
        else if(arr[mid] < key){
            s = mid + 1;
        }
        else if(arr[mid] > key){
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return ans;
}
int main(){
    int even[6] = {1,2,3,3,4,5};
    int odd[5] = {1,2,2,2,3};
    cout << "First Occurence of 3 is at index "<< firstOcc(odd, 5, 2) << endl;
    cout << "Last Occurence of 3 is at index "<< lastocc(odd, 5, 2) << endl;
}