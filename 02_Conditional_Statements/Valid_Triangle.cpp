#include<bits/stdc++.h>
using namespace std;
int main(){
  int a,b,c;
  cin>>a>>b>>c;

//If Angles are given 
  if(a+b>=c && a+c>=b && b+c>=a || a+b+c==180){ 
    cout<<"Valid triangle";

  }else{
    cout<<"Not a valid triangle";
  }
}

