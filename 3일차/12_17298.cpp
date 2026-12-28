#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    vector<int> num(n);
    for(int i = 0; i < n; i++){
        cin>>num[i];
    }

    stack<int> mystack;
    vector<int> result(n);

    for(int i = 0; i < n; i++){
        while(!mystack.empty() && num[i] > num[mystack.top()]){
            result[mystack.top()] = num[i];
            mystack.pop();
        }
        mystack.push(i);
    }

    while(!mystack.empty()) {
        result[mystack.top()] = -1;
        mystack.pop();
    }

    for(int i = 0 ; i < n; i++){
        cout<<result[i]<<' ';
    }



    return 0;
}
//인덱스를 스택에 저장하는 것 