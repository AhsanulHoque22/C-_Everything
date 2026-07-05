/*
Agorithm:

1. if operand
    print
2. if'('
    push to stack
3. if')'
    pop form stack and print until '(' is found
4. if operator
    pop from stack and print until an operator with less precendence is found
5.then push operator into stack
*/


#include<iostream>
#include<stack>
#include<math.h>
#include<algorithm>
using namespace std;

int precendence(char c)
{
    if(c=='^')
    {
        return 3;
    }

    else if (c=='*' || c=='/')
    {
        return 2;
    }
    
    else if (c=='+' || c=='-')
    {
        return 1;
    }
    else
    {
        return -1;
    }
}

string infoxtoprefix(string s)
{
    reverse(s.begin(),s.end());
    stack<char>st;
    string result;

    for(int i=0; i<s.length(); i++)
    {
        if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z'))
        {
            result+=s[i];//to print
        }
        else if(s[i]==')')
        {
            st.push(s[i]);
        }
        else if(s[i]== '(')
        {
            while(!st.empty() && st.top()!=')')
            {
                result+=st.top();
                st.pop();
            }
            if(!st.empty())
            {
                st.pop();
            }
        }

        else
        {
            while(!st.empty() && precendence(st.top())>=precendence(s[i])) // s[i] is current operator
            {
                result+=st.top();
                st.pop();
            }
            st.push(s[i]);
        }
    }
    while(!st.empty())
    {
        result+=st.top();
        st.pop();
    }

    reverse(result.begin(), result.end());
    return result;
}

int main()
{
    cout<< infoxtoprefix("(a-b/c)*(a/k-l)")<<endl;
    return 0;
}