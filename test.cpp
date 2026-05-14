#include<iostream>
using namespace std;

int main(){
    for(int i=0; i<10; i++){ // return and then increment
        cout<<i<<" ";
    }
    cout<<endl;
    for(int i=0; i<10; ++i){// increment and then return
        cout<<i<<" ";
    }
    return 0;
}