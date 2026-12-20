#include <iostream>
using namespace std;
int main(){ int pin=1111,p,amt; cin>>p;
if(p==pin){ cin>>amt; if(amt<=5000) cout<<"OK"; else cout<<"Limit"; }
else cout<<"Wrong Pin"; return 0; }
