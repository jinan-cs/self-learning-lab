#include<iostream>
#include<vector>
using namespace std;

void insertion_sort(vector<int> &v){
    for(int j=1; j<v.size(); j++){
        int k=v[j];
        int i=j-1;
        while(i>=0 && v[i]>k){
            v[i+1]=v[i]; // copy the larger element to its right
            i--;
        }
        v[i+1]=k; // insert the key at the rhs of the 1st element taht does not larger than k
    }
}
int main(){
    vector<int> a={2 ,3, 14, 23, 96, 24, 10, 33, 78, 7};
    insertion_sort(a);
    for(auto ele: a) cout<<ele<<" ";
    return 0;
}
// time: O(n^2)