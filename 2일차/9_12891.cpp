#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int s, p;
    cin>>s>>p;

    string str;
    cin>>str;

    vector<int> key(4);
    for(int i = 0; i < 4; i++){
        cin>>key[i];
    }


    vector<int> num(4, 0);
    for(int i = 0; i < p; i++){
        if(str[i] == 'A') num[0]++;
        else if(str[i] == 'C') num[1]++;
        else if(str[i] == 'G') num[2]++;
        else if(str[i] == 'T') num[3]++;
    }

    int result = 0;

    for(int i = 0; i <= s - p; i++){
        if(num[0] >= key[0] && num[1] >= key[1] && num[2] >= key[2] && num[3] >= key[3]){
            result++;
        }
        if(str[i+p] =='A') num[0]++;
        else if(str[i+p] == 'C') num[1]++;
        else if(str[i+p] == 'G') num[2]++;
        else if(str[i+p] == 'T') num[3]++;
        if(str[i] == 'A') num[0]--;
        else if(str[i] == 'C') num[1]--;
        else if(str[i] == 'G') num[2]--;
        else if(str[i] == 'T') num[3]--;
    }

    cout<<result;

    return 0;
}