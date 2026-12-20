#include <iostream>
using namespace std;
int main(){ int a[5]={3,9,1,7,5},mn=a[0];
for(int i=1;i<5;i++) if(a[i]<mn) mn=a[i]; cout<<mn; return 0; }
