#include <iostream>
using namespace std;

int main() {
    int N = 0;
    string numbers;

    cin>>N>>numbers;

    int result = 0;
    for(int i = 0; i < numbers.length(); i++) {
        result += numbers[i] - '0';
    }

    cout<<result<<'\n';
    return 0;
}