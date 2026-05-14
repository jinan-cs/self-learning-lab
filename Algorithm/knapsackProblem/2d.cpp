#include<iostream>
#include<vector>
using namespace std;

const int N=6; // upper bound of the number of objects
const int W=9; // upper bound of the capacity (weight) of the bag

vector<int> value(N),weight(N); // value and weight of each objects
vector<vector<int>> sol(N+1, vector<int> (W+1, 0)); // 2d-vector for storing the dp solution (i.e. the max value possible for given objects and given capacity)

int knapsack(int n, int w){
    cout<<"knapsack("<<n<<","<<w<<")\n";
    if(w<0) return -1e9; // couldn't put anything into such bag
    if(n==0) return 0; // no value to put for zero objects
    if(sol[n][w]) return sol[n][w];

    return sol[n][w]= max(
        knapsack(n-1, w-weight[n-1]) + value[n-1],
        knapsack(n-1, w)
    );
}

void print_2d_array(vector<vector<int>>& a){
    for(const auto& aa: a){
        for(const auto& e: aa){
            cout<<e<<" ";
        }
        cout<<endl;
    }
}

int main(){
    value.assign({1,2,5,6});
    weight.assign({2,3,4,5});
    cout<<"sol="<<knapsack(4,8)<<endl;
    cout<<"with dp array:"<<endl;
    print_2d_array(sol);// since the array is filled backwards rather than from weight=0, some value remains 0 in the output (max(-1e9+val,0) for obj exceeds the capability)

    return 0;
}