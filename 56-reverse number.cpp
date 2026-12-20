#include <iostream>
using namespace std;
int main(){ int n,rev=0; cin>>n;
for(;n>0;n/=10) rev=rev*10+n%10; cout<<rev; return 0; }
