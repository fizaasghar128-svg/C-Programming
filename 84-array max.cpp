#include <iostream>
using namespace std;
int main(){ int a[5]={3,9,1,7,5},mx=a[0];
for(int i=1;i<5;i++) if(a[i]>mx) mx=a[i]; cout<<mx; return 0; }
