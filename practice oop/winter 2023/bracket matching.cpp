#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cout<<"Enter bracket expression: ";
    cin>>s;
    stack<char>st;
    bool flag= false;

    for(int i=0; i<s.length(); i++)
    {
        if(s[i]=='('||s[i]=='{'||s[i]=='[')
        {
            st.push(s[i]);
        }
        else
        {
            if(st.empty()==true)
            {
                cout<<"Invalid";
                flag= true;
                break;
            }
            else if(s[i]==')' && st.top()=='(')
            {
                st.pop();
            }
            else if(s[i]=='}' && st.top()=='{')
            {
                st.pop();
            }
            else if(s[i]==']' && st.top()=='[')
            {
                st.pop();
            }
            else
            {
                cout<<"Invalid";
                flag= true;
                break;
            }
        }
    }
    if(flag==false)
    {
        if(st.empty()==true)
        {
            cout<<"valid";
        }
        else
        {
            cout<<"Invalid";
        }
    }
    return 0;
}
