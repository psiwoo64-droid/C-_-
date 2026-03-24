#include<iostream>
using namespace std;
//버퍼 오버 플로우

int main(){
    int baeyul[] = {1123,2123,3123,4124};
    int b2[] = {1,2,3,4};
    cout << b2+1 << "\n" << b2[1] << "\n";
    cout << *(baeyul-3);
    *(baeyul-3)=67;
    cout << b2[1] << "\n" << b2[1] << "\n";

    cout << &b2[0] <<"\n";
    cout << &b2[1] <<"\n";

    cout << *(b2) << "\n";
    cout << *(b2 + 1) << "\n";
    
    
    

return 0;
}
