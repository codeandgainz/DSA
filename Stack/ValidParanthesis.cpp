#include<iostream>
#include<stack>
using namespace std;

bool ValidParenthesis(string s)
{
    stack<char> stk;
    
    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='(')
        {
            stk.push(s[i]);
        }
        else
        {
            if(stk.empty())
            {
                return false;
            }
            else
            {
                char x = stk.top();
                stk.pop();
                
                if(x=='(' && s[i]==')')
                {
                    continue;
                }
            }
        }
    }
    if(stk.empty()) return true;
    return false;
    
    //if(stk.empty())
    // {
        //return true;
    // }
    //else
    //{
    //    return false;
    //}
        
}

int main()
{
    string s;
    cin>>s;
    
    if(ValidParenthesis(s))
    {
        cout<<"True"<<endl;
    }
    else
    {
        cout<<"False"<<endl;
    }
    
    return 0;
}