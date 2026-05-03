//reverse the string 
#include<bits/stdc++.h>
using namespace std;

void reverse(char arr[], int n)
{
    int s = 0;
    int e = n-1;
    while(s < e)
    {
        swap(arr[s++], arr[e--]);
    }
}
int Countlength(char arr[])
{
    int count = 0;
    for(int i=0; i<arr[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}
bool Palindrome(char a[], int n)
{
    int st = 0;
    int end = n-1;

    while(st <= end)
    {
       if(a[st] != a[end])
       {
        return 0;
       }
       else{
        st++;
        end--;
       }
    }
    return 1;

}

int main()
{
    char name[20];
    cout << "Enter the name:";
    cin >> name;
    int len = Countlength(name);
    reverse(name, len);
    cout <<" The reverse is:" << name << endl;
    cout << "Palindrome or not:" << Palindrome(name, len);

    
    return 0;
}