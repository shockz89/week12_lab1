#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main() {
    int x,y;
    cout<<"Enter 2 numbers: ";
    cin>>x>>y;
    swapNums(&x,&y);
    cout<<"a="<<x<<" "<<"b="<<y<<endl;
}