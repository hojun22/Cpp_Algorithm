#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
using namespace std;


struct cmp {
    bool operator()(int a, int b) const {
        int absA = abs(a);
        int absB = abs(b);
        if (absA == absB) return a > b; // 절댓값이 같으면 작은 값이 먼저 나오도록
        return absA > absB;             // 절댓값이 작은 값이 먼저 나오도록
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    priority_queue<int, vector<int>, cmp> myqueue;
    for(int i = 0; i < n; i++){
        int num;
        cin>>num;
        if(num == 0){
            if(myqueue.size()!=0){
                cout<<myqueue.top()<<'\n';
                myqueue.pop();
            }else{
                cout<<'0'<<'\n';
            }
        }else{
            myqueue.push(num);
        }
    }


    return 0;
}
//우선순위 큐의 사용법 유념할 것