// # include<iostream>
// using namespace std;
// class vehicle{
//     protected:
//         int speed;
//     public:
//         void setSpeed(int s);
//         virtual void show() = 0;
// };
// class helicopter : vehicle{
//     private:
//         int number;
//         float gas;
//     public:
//         helicopter(int n , double g);
//         void show();
//         helicopter();
// };
// class plane : vehicle{
//     private:
//         int flight;
//         int gas;
//     public:
//         plane(int p);
//         void show();
//         void givegas(int g);
// }; 
// class tanker : vehicle{
//     private:
//         int num;
//         int gas;
//     public:
//         void give(plane &p);
// };
// void vehicle::setSpeed(int s){
//     speed = s;
//     cout <<"속도를"<<speed<<"로 변경 완료!\n";
// }
// helicopter::helicopter(int n,double g){
//     number = n;
//     gas = g;
//     cout << "헬리콥터 번호가" << number <<"이고 연료 양이" << gas <<"인 헬리콥터가 만들어졌습니다\n";
// }
// helicopter::helicopter(){
//     number = 0;
//     gas = 0;
//     cout << "헬리콥터 번호가" << number <<"이고 연료 양이" << gas <<"인 헬리콥터가 만들어졌습니다\n";
// }
// void helicopter::show(){
//     cout << "번호는 양은" << number <<"입니다\n";
//     cout << "연료 양은" << gas <<"입니다\n";
//     cout << "속도는" << speed <<"입니다\n";
// }
// plane::plane(int p){
//     flight = p;
//     cout << "비행기 번호가" << flight <<"인 비행기가 만들어졌삼.\n";
// }
// void plane::show(){
//     cout << "비행기 번호는" << flight <<"입니다\n";
//     cout << "속도는" << speed <<"입니다\n";
// }
// void plane::givegas(int g){
//     gas += g;
// }
// void tanker::give(plane &p){
//     p.givegas(gas);
//     cout <<gas << "를 비행기에 공급 했습니당.\n";
// }

// int main(){
//     helicopter num;
//     helicopter num1(6,7);
//     return 67;
// }