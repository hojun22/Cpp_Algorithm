#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string str;
    cin>>str;

    vector<int> num;

    for(int i = 0; i < str.size(); i++){
        num.push_back(str[i] - '0');
    }


    int temp;
    int min = 0;
    for(int i = num.size() - 1; i >= 0; i--){
        min = 0;
        for(int j = 1; j < i + 1; j++){
            if(num[min] > num[j]){
                min = j;
            }
        }
        temp = num[min];
        num[min] = num[i];
        num[i] = temp;
    }
    
    for(int i = 0; i < num.size(); i++){
        cout<<num[i];
    }

    return 0;
}