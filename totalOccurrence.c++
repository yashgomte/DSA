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
int totalOcc(int arr[], int n, int key){
    int first = firstOcc(arr, n, key);
    if(first == -1) return 0;
    int last = lastocc(arr, n, key);
    int total = (last - first) + 1;
    return total;
}
int main(){
    int even[6] = {1,2,3,3,4,5};
    cout << "Total number of occurrence is: "<< totalOcc(even, 6, 3)<<endl;
}


