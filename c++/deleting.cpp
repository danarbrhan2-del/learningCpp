#include <iostream>
using namespace std;
int main(){


    int const size=4;
    int stack[size];
int top=-1;

int arr[size];
for(int i=0;i<size;i++){
    cout<<"Enter the value of arr["<<i<<"] : ";
    cin>>arr[i];
}
for(int i=0;i<size;i++){
    stack[top]=arr[i];
top++;
}

for(int i = top; i >= 0; i--){
    cout << stack[i] << ' ';

    return 0;
}
}
