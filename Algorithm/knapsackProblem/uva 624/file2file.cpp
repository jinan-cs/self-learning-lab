#include<iostream>
#include<vector>
#include<fstream>
using namespace std;
typedef long long ll;

// want: get the most usage of the tape space 
// intuitive: check for every possible selection, return the best sol
// since there seems to have an optimal sturcture for this problem, try dp


int main(){
    ll N, n;
    ifstream input_f("input.txt");
    ofstream output_f("output.txt");
    while(input_f>>N>>n){
        vector<ll> dp(N+1,0),tracks(n);// stores the given duration
        // use 2d array to save the info of if a obj is put or not
        vector<vector<bool>> is_put(n, vector<bool>(N+1,false));

        for(auto& e: tracks) input_f>>e;

        for(int i=0; i<n; i++){
            for(int j=N; j-tracks[i]>=0; j--){
                // maximize the used space === minimize the unused space 
                if(dp[j]<dp[j-tracks[i]]+tracks[i]){
                    dp[j]=dp[j-tracks[i]]+tracks[i];
                    is_put[i][j]=true;
                }
            }    
        }
        // now dp[N] saves the answer
        // retrieve the tape choosen from dp[N]
        vector<ll> answer;
        for(int i=n-1, j=N; i>=0; i--){
            if(is_put[i][j]){
                answer.push_back(tracks[i]);
                j -= tracks[i];
            }
        }
        for(auto rit = answer.rbegin(); rit != answer.rend(); rit++){
            output_f<<*rit<<" ";
        }
        output_f<<"sum:"<<dp[N]<<endl;

    }

    return 0;
}