#include <iostream>
using namespace std;
int main(){int a[4]={4,2,8,1};int m=a[0];for(int x:a)if(x>m)m=x;cout<<m;}
