// practice using list to do frequently insertion (O(1))
#include<iostream>
#include<list>
#include<string>
using namespace std;

int main(){
    // ifstream in_f("input.txt");
    // ofstream out_f("output.txt");
    string line;
    // since each line is a text data, read in line by line
    while(getline(cin,line)){
        // initialize a list for each test case. the default list is empty
        list<char> beiju;
        auto pos = beiju.begin(); // カーソルの役割をするポインター
        for(char ch: line){
            if(ch=='['){// move the pos to beginning
                pos = beiju.begin();
            }
            else if(ch==']'){
                pos = beiju.end();
            }
            else{
                pos = beiju.insert(pos, ch);
                pos++;
            }
        }
        // 結果をファイルへ書き出し
        for(auto& ch: beiju) cout<<ch;
        cout<<endl;
    }
    
}