#include <iostream>
#include <deque>
using namespace std;
typedef pair<int, int> Node;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, l;
    cin>>n>>l;

    deque<Node> mydeque;
    int temp = 0;

    for(int i = 0; i < n; i++){
        cin>>temp;
        while(mydeque.size() && mydeque.back().first > temp){
            mydeque.pop_back();
        }
        mydeque.push_back(Node(temp,i));

        if(mydeque.front().second <= i - l){
            mydeque.pop_front();
        }
        cout<<mydeque.front().first<<' ';
    }


    return 0;
}
//꼭 한 번 다시 풀어볼 것