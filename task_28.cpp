#include <iostream>
using namespace std;
class Bank{public:int b=100;void deposit(int a){b+=a;}};int main(){Bank x;x.deposit(50);cout<<x.b;}
