#include <iostream>
#include <vector>
#include <stack>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    vector<int> target(n);
    for(int i = 0; i < n; i++){
        cin>>target[i];
    }

    stack<int> mystack;
    vector<char> result;
    bool check = 1;
    int num = 1;

    for(int i = 0; i < n; i++){
        if(target[i] >= num){
            while(target[i] != num-1){
                mystack.push(num);
                result.push_back('+');
                num++;
            }
            mystack.pop();
            result.push_back('-');
        }else{
            if(mystack.top() > target[i]){
                check = 0;
                break;
            }else{
                mystack.pop();
                result.push_back('-');
            }
        }
    }



    if(check == 1){
        for(int i = 0; i < result.size(); i++){
            cout<<result[i]<<'\n';
        }
    }else{
        cout<<"NO";
    }


    return 0;
}
//어렵지 않음 빠르게 풀 것