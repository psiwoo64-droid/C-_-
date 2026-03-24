#include<iostream>

using namespace std;



struct person{
    int height;
    string name;
    char gender;
    int age;
};
int main(){
    person p[4];
    
    for(int i = 0;i < 4;++i) { 
        cout << "\n" << i+1 << "번째 사람의 이름을 입력해주세요.\n";
        cin >> (*(p+i)).name;
        cout << (*(p+i)).name << "의 키를 입력해주십시오.\n";
        cin >> (*(p+i)).height;
        cout << (*(p+i)).name << "의 성별을 입력해주십시오. m / w\n";
        cin >> (*(p+i)).gender;
        cout << (*(p+i)).name << "의 나이를 입력해주십시오.\n";
        cin >> (*(p+i)).age;
    }
    string name[4];
    
    for(int i = 0;i < 4;++i){
        cout << "이름을 입력해주세요.\n";
        cin >> name[i];
        if(name[i] == p[i].name){
            cout << "이제부터 키,나이,성별을 출력하겠습니다.\n";
            cout << (*(p+i)).height << "\n" << (*(p+i)).age << "\n" << (*(p+i)).gender << "\n";
        }   
        else
           cout << "예전에 입력한 이름을 입력해주세요.\n";


    }

    



    return 0;
}