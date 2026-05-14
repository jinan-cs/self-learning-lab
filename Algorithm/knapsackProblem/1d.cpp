// 1d-array dp sol for knapsack problem
#include<iostream>
#include<vector>
using namespace std;

const int N=10, W=10;
vector<int> value(N), weight(N), dp(W+1,0);

void knapsack(int n, int w){
    // fill the dp 1d-array with sol
    for(int i=0; i<n; i++){// for each obj
        for(int j=w; j-weight[i]>= 0; j--){// for each possible capa of the bag (decending)
            dp[j] = max(dp[j], dp[j-weight[i]]+value[i]);
        }
    }
    cout<<"max value ="<<dp[w]<<endl;
    cout<<"with dp array:";
    for(auto& e: dp) cout<<e<<" ";
}

int main(){
    value.assign({1,2,5,6});
    weight.assign({2,3,4,5});
    knapsack(4,8);

    return 0;
}