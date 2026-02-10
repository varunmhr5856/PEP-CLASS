#include <bits/stdc++.h>
using namespace std;
void Her(string &a){
  cout<<&a<<endl;
}
int main() {
  string a = "Aa";
  cout<<&a<<endl;
  Her(a);
    
    return 0;
}