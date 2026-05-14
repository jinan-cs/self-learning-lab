#include<iostream>
#include<set>
#include<vector>
using namespace std;
// uva 12108
// think
// intuitive: for each time unit, check and fill in the status of each student (a,b,c), update the status table as the given rule 
// problem: the intuitive method does not detect infinite loop. How to detect it? --> if at some point the status of the class is identical (check c for each student's)

// ecapsulate student as struct
struct Student{
    int a,b,c;
    bool is_sleeping;

    // define the decision making logic of a student in every sec
    void next(int awakeCount, int sleepCount){
        // printf("update student: (%d,%d,%d)->",a,b,c);
        // input: the number of students awake and asleep
        if(is_sleeping){
            c++;
            if(c>a+b){// 眠りから起きる
                c=1; // リセット
                is_sleeping=false;
            }
        }
        else{// 起きている
            // case1: 起きていられる最後のタイミング。これから眠るかを決める
            if(c==a){
                if(awakeCount>=sleepCount){
                    c=1; // 起きるしかない。周期の最初に戻る
                }
                else{
                    // 寝よう。だってみんなも寝ている
                    is_sleeping=true;
                    c++;
                }
            }
            else{
                c++;
            }
        }
        // printf("(%d,%d,%d)",a,b,c);
    } 
};

int main(){
    int n, case_num=0; 
    while(cin>>n){
        if(n==0) break;
        case_num++;
        vector<Student> s(n);
        for(int i=0; i<n; i++){
            cin>> s[i].a>> s[i].b >> s[i].c;
            s[i].is_sleeping= s[i].c>s[i].a ? true : false;
        }

        // use set for loop detection
        set<vector<int>> visited;
        visited.clear();
        
        // start simulation
        int t=1;
        while(1){
            // update the sleepingCount check if everyone is awaken or not
            int awakeCount=0, sleepingCount=0;
            for(auto p: s){
                if(p.is_sleeping) sleepingCount++;
                else awakeCount++;
            }
            if(awakeCount==n){// 全員起きた、終了。
                cout<<"Case "<<case_num<<": "<<t<<endl;
                break;
            }
            // まだ全員起きてない、今の状態を記録し、次の状態を計算する
            // summarize the class state and check if there is a loop
            vector<int> state(n);
            for(int i=0; i<n; i++) state[i]=s[i].c;
            // cout<<"size of visited:"<<visited.size()<<endl;
            if(visited.count(state)==1){
                // cout<<"loop! state:";
                // for(auto e: state) cout<<e<<" ";
                // cout<<endl;

                cout<<"Case "<<case_num<<": "<<-1<<endl;
                break;
            }
            else{// update the stsate into the history
                visited.insert(state);
            }
            //　次の状態を計算する
            for(auto& p: s){
                p.next(awakeCount, sleepingCount);
            }
            t++;
        }

    }
    return 0;
}