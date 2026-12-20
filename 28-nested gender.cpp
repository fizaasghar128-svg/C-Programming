#include <iostream>
using namespace std;
int main(){ int age; char g; cin>>age>>g;
if(age>=18){ if(g=='M') cout<<"Adult Male"; else cout<<"Adult Female"; }
else cout<<"Minor"; return 0; }
