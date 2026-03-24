#include<iostream>
using namespace std;
class point{
    private:
        int x;
        int y;
    public:
        point(int a = 0, int b = 0){x=a;y=b;}
        void show(){cout<< "x:" << x << " y:"<< y << '\n';}
        void setX(int a) {x = a;}
        void setY(int b) {y = b;}
        point operator/(point P);
        operator int(){return x;}
        point(int n){x = n;}
};
point point::operator/(point P){
    point tmp;
    tmp.x = x / P.x;
    tmp.y = y / P.y;  
    return tmp;
}
int main(){
    // point p1(67,9867),p2(687,967),p3;
    // p3 = p1 / p2;
    // int sixseven = (int)p1;
    // p3.show();
    // cout<<sixseven;
    // point p4;
    // p4 = sixseven;
    
    return 0;
}