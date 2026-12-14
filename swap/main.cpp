#include <iostream>

using namespace std;

 void  swap(int a,int b)
 {
 int tem;
 a=b;
 b=a;
 cout<<a<<endl<<b;
 }
 int main(){
int x,y;
cout<<"please Enter 2 number";
cin>>x;
cin>>y;
swap(x,y);

    return 0;
}
