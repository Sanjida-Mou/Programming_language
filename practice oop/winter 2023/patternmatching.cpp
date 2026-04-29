#include<iostream>
#include<string>

using namespace std;
int main()
{
    string A,T;
    bool flag;
    A="abcadbcda";
    T="bcd";
    for(int i=0;i <A.length()-T.length()+1;i++)
    {
        flag=false;
        for(int j=0;j<T.length();j++)
        {
            if(T[j]!=A[i+j])
            {
                flag=true;
                break;
            }

        }
          if(flag)
            {
                cout<<"Found.";
                break;
            }
    }

    }
