//string is palindrome or not
#include<iostream>
#include<stack>
using namespace std;
bool palindrome(string s)
{
    stack<char>st;

    //push all element into the stack
    for(char ch:s)
    {
       st.push(ch);
    }
    string reverse="";
    while(!st.empty())
    {
        reverse+=st.top();
        st.pop();
    }
    return s==reverse;


}
int main()
{
    //string s="madam";
    string s;
    cout<<"enter the string:";
    cin>>s;
    if(palindrome(s))
    {
        cout<<" Given string is palindrome:"<<s<<endl;
    }
    else{
        cout<<"Given string is not palindrome:"<<s<<endl;
    }
   
   
    return 0;

}