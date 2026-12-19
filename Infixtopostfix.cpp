#include<iostream>
#include<stack>
#include<string>
using namespace std;

//defining the order of precedence
int precedence(char op)
{
    if(op=='+' || op=='-')
        return 1;
    if(op=='/' || op=='*')
        return 2;
    if(op=='^')
        return 3;
    else    
         return 0;
}

string infixtopostfix(string infix)
{
    stack<char> st;
    string postfix=""; //output string
    for (int i=0; i<infix.length();i++){
      char c=infix[i];
      if(isalnum(c))
           postfix+=c;
      else if(c=='(')
           st.push(c);
      else if(c==')')
           {
           while(st.top()!='(')
                {
                postfix+=st.top();
                st.pop();
                }
           st.pop();
      }
      else{
           while(!st.empty() && precedence(c) <= precedence(st.top())){
                  postfix+=st.top();
                  st.pop();
           }
           st.push(c);
      }      
      }  
      while(!st.empty()){
      postfix+=st.top();
      st.pop();
      }
      return postfix;
       
}

int main()
{
 string infix="((A*B)/C)-((D/E)*F)";
 cout<<"infix string: "<<infix<<endl;
 cout<<"postfix is: "<<infixtopostfix(infix)<<endl;
 system("pause");
 return 0;
}