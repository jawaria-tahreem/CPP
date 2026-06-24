#include <iostream>
#include <map>
using namespace std;
int main(){string s="banana";map<char,int>m;for(char c:s)m[c]++;cout<<m['a'];}
