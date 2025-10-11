#include<iostream>
#include<vector>
using namespace std;

int peakElement(const vector<int>& arr){
    int n = (int)arr.size();
    if(n == 0) return -1; 

    int s = 0;
    int e = n - 1;

    while(s < e){
        int mid = s + (e - s)/2;
        if(arr[mid] < arr[mid+1]){
            s = mid + 1;
        } else {
            e = mid;
        }
    }
    return s;
}

int main(){
    vector<int> even = {1,5,8,4,3,2};
    cout << "peaked element index is: " << peakElement(even) << endl;
    return 0;
}