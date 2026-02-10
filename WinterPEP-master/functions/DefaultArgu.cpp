#include <bits/stdc++.h>
using namespace std;

void Display(char c= '*',int n=1){
  for(int i=1; i<=n; i++){
    cout<<c;
  }
  cout<<endl;

}

int main() {
  cout<<"With No Arguments: ";
  Display();
  
  cout<<"With One Argument: ";
  Display('+');
  
  cout<<"With Both Arguments: ";
  Display('@',5);

    
    return 0;
}