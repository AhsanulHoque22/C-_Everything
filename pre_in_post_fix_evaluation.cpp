#include<iostream>
#include<stack>
#include<math.h>
using namespace std;

int prefix(string s)
{
    stack<int> st;

    for(int i= s.length()-1 ; i>=0; i--)
    {
        if(s[i]>='0' && s[i]<='9')
        {
            st.push(s[i]-'0'); //this makes it integer from an ascii value
        }
        else
        {
            int op1 = st.top();
            st.pop();
            int op2 = st.top();
            st.pop();

            switch(s[i])
            {
                case '+':
                    st.push(op1+op2);
                    break;
                
                case '-':
                    st.push(op1-op2);
                    break;

                case '*':
                    st.push(op1*op2);
                    break;

                case '/':
                    st.push(op1/op2);
                    break;

                case '^':
                    st.push(pow(op1,op2));
                    break;
            }
        }
    }
    return st.top();
}

int postfix(string s)
{
    stack<int> st;

    for(int i=0 ; i < s.length(); i++)
    {
        if(s[i]>='0' && s[i]<='9')
        {
            st.push(s[i]-'0'); //this makes it integer from an ascii value
        }
        else
        {
            int op2 = st.top();
            st.pop();
            int op1 = st.top();
            st.pop();

            switch(s[i])
            {
                case '+':
                    st.push(op1+op2);
                    break;
                
                case '-':
                    st.push(op1-op2);
                    break;

                case '*':
                    st.push(op1*op2);
                    break;

                case '/':
                    st.push(op1/op2);
                    break;

                case '^':
                    st.push(pow(op1,op2));
                    break;
            }
        }
    }
    return st.top();
}

int main()
{
    cout<< prefix("-+7*45+20")<< endl;
    cout<< postfix("46+2/5*7+")<< endl;
    return 0;
}