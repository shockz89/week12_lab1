#include <iostream>
using namespace std;
void findMinMax(const int* arr,int size, int& minVal,int& maxVal) {
    if (size<=0) {
        return;
    }
    minVal=arr[0];
    maxVal=arr[0];
    for (int i=1;i<size;i++) {
        if (arr[i]<minVal) {
            minVal=arr[i];
        }else if (arr[i]>maxVal) {
            maxVal=arr[i];
        }
    }
    cout<<"min="<<minVal<<endl;
    cout<<"max="<<maxVal<<endl;
}
int main() {
    int n;
    int minVal,maxVal;
    cout<<"Enter size of array: ";
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++) {
        cin>>arr[i];
    }
    findMinMax(arr,n,minVal,maxVal);
}
