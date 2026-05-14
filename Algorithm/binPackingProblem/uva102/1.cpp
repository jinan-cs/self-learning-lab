// AC
// bin packing problem
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll inf = (ll) 1e11;

ll get_move_for_bin(const char& color, const ll& b, const ll& g, const ll& c){
    // return the number of movement need to move other color's bottle outside of the bin

    switch(color){
        case 'G':
            return b+c;
        case 'C':
            return g+b;
        case 'B':
            return g+c;
    }
    cout<<"Unexpected input in get_move_for_bin\n";
    return 0;
}

int main(){
    // input data: (B, G, C) *3
    ll b1,g1,c1,b2,g2,c2,b3,g3,c3;
    while(cin>>b1>>g1>>c1>>b2>>g2>>c2>>b3>>g3>>c3){
        // think: 
        // intuitive: test 3!=6 permutation for each test case
        // time for each test: O(n)
        
        string s="BCG";
        ll min_move=inf; string min_s="BCG";
        do{
            // calculate each permutation's number of bottle moved
            ll total_move = get_move_for_bin(s[0],b1,g1,c1)+get_move_for_bin(s[1],b2,g2,c2)+get_move_for_bin(s[2],b3,g3,c3);
            // cout<<"total move for "<<s<<" is "<<total_move<<endl;
            if(min_move>total_move){
                min_move=total_move;
                min_s.assign(s);
            }
        }   
        while(next_permutation(s.begin(), s.end()));
        cout<<min_s<<" "<<min_move<<endl;
    }
    return 0;
}