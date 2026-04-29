#include <bits/stdc++.h>
using namespace std;
int main(){
string s;
cout<<"Enter the string: ";
cin>>s;
stack<char>st;
for(char c:s){
st.push(c);
}
cout<<endl;
cout<<"The reversed string: ";
while(st.empty()==false){
cout<<st.top();
st.pop();
}
cout<<endl;
   return 0;
}

