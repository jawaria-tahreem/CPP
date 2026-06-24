#include <iostream>
using namespace std;
class Animal{public:void sound(){cout<<"Sound";}};class Cat:public Animal{};int main(){Cat c;c.sound();}
