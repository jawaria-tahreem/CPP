#include <iostream>
#include <vector>
using namespace std;
int main(){vector<int>dp(21);dp[1]=1;for(int i=2;i<=20;i++)dp[i]=dp[i-1]+dp[i-2];cout<<dp[20];}
