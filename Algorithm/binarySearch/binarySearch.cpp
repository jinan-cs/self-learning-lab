// #include<bits/stdc++.h>
// https://vjudge.net/problem/EOlymp-9018
// ctrl+alt+n to run the code without debugging
// int max size = 2^31 -1 ~= 2*10^9
// boundary case: a=b=n=10^9 (must exceed int size)
// long long int max size = 2^63 -1 ~= 9*10^18

// think: 
// intuitive: list all the multipliers of a or b in an array, return arr[n-1]
// if only search for a's multiplier: a*n will be the answer
// for a and b's multiplier, a_i will look sth like this: a, b, a*2, b*2, lcm, b*3, a*4, ...(?)

#include<iostream>
#include<numeric> // for gcd/lcm

typedef long long ll;
using namespace std;

const ll inf = (ll) 1e18;

int main(){
    ll a,b,n;
    cin>>a>>b>>n;
    ll l=1, r=inf;
    ll lcm = lcm(a,b);
    while(l<r){ // if l==r, m will stuck at m=l=r
        ll m = (l+r)/2; // if l and r are conteguous, m will go the the left
        // assgin l or r to m by checking condition
        if(m/a + m/b - m/lcm <= n) r=m; // this indicate that m conclude the n-th number
        else l=m;
    }

    // how to know l and r which hold the answer? 
    // when there's only 2 choices left,
    // case1: the left is answer: end with r=m=l (no diff)
    // case2: the right is answer: end with l=m, r = the answer 
    cout<<r;

    return 0;
}