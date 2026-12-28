#include <iostream>
#include <queue>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    queue<int> myqueue;
    for(int i = 1; i <= n; i++){
        myqueue.push(i);
    }

    while(myqueue.size() > 1){
        myqueue.pop();
        myqueue.push(myqueue.front());
        myqueue.pop();
    }

    cout<<myqueue.front();

    return 0;
}