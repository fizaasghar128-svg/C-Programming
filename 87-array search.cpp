#include <iostream>
using namespace std;
int main(){ int a[5]={10,20,30,40,50},n=30,f=0;
for(int i=0;i<5;i++) if(a[i]==n) f=1;
if(f) cout<<"Found"; else cout<<"Not Found"; return 0; }
