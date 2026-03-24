#include<iostream>
#include<forward_list>
using namespace std;
int main(){
    forward_list<int> flist;
    
    
    flist.push_front(10);
    flist.push_front(20);
    flist.push_front(30);


    for (int n : flist) {
        cout << n << " -> ";
    }
    cout << endl;

    forward_list<int>::iterator it = flist.begin();
    flist.insert_after(it, 15);
    flist.pop_front();

    for (int n : flist) {
        cout << n << " ";
    }
    cout << endl;
    return 0;
}
    
    