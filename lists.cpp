#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int> dlist;
    
    dlist.push_back(10);
    dlist.push_back(20);
    dlist.push_front(30);
    for (int n : dlist) {
        cout << n << " ";
    }
    cout << endl;

    list<int>::iterator it = dlist.begin();
    it++;
    dlist.insert(it, 25);
    for (int n : dlist) {
        cout << n << " ";
    }
    cout << endl;

    
    return 0;
}