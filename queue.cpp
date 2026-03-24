#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue<int> q;

    for(int i = 1; i <= 3; i++){
        q.push(i);
    }
    cout << q.size() << "\n";
    cout << q.front() << "\n";
    cout << q.back() << "\n";
    while(!q.empty()){
        cout << q.front() << ' ';
        q.pop();
    }

    return 0;
}