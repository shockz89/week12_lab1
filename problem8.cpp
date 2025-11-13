#include <iostream>
using namespace std;
int cstrLength(char* c) {
    int length=0;
    while(*c!='\0') {
        ++length;
        ++c;
    }
    return length;
}
int main() {
    char str[]="The show must go on";
    cout<<"Length: "<<cstrLength(str)<<endl;
    return 0;
}