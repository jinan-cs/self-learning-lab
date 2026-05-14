// this show case a divide-and-conquer algorithm
#include<iostream>
#include<vector>
using namespace std;

void print_array(vector<int>& a){
    for(auto e: a) cout<<e<<" ";
    cout<<endl;
}
void merge(vector<int>& a, int p, int m, int r){
    // cout<<"merge: "<<p<<","<<m<<","<<r<<endl;
    // print_array(a);
    // copy the vector's right and left
    vector<int> left(m-p+1), right(r-m);
    left.assign(a.begin()+p,a.begin()+m+1);
    // cout<<"left:"; print_array(left);
    right.assign(a.begin()+m+1,a.begin()+r+1);
    // cout<<"right:"; print_array(right);

    int i=0,j=0,k=p;
    while(i<left.size() && j<right.size()){
        if(left[i]<=right[j]){
            a[k]=left[i];
            k++; i++;
        }
        else if(left[i]>right[j]){
            a[k]=right[j];
            k++; j++;
        }
    }
    while(i<left.size()){
        a[k]=left[i];
        k++; i++;
    }
    while(j<right.size()){
        a[k]=right[j];
        k++; j++;
    }
    // cout<<"after merge:"; print_array(a);
}

void merge_sort(vector<int>& a, int p, int r){
    // cout<<"merge_sort: "<<p<<" "<<r<<endl;
    // sort array a recursively in range [p,r]
    if(p<r){
        int m=(p+r)/2;
        merge_sort(a,p,m);
        merge_sort(a,m+1,r);
        merge(a,p,m,r);
    }
}
int main(){
    vector<int> a={6,96,45,332,24,12,10,8,5,1,7,6,4};
    cout<<"before merge sort:"; print_array(a);
    merge_sort(a,0,a.size()-1);
    cout<<"after merge sort:"; print_array(a);
    return 0;
}