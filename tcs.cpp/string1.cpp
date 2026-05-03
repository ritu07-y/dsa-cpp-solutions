#include<bits/stdc++.h>
using namespace std;

// length of the string 
//ritu is the string now you have to count the character in the string and print it in ritu there are 4 character
int Countlength(char arr[])
{
    int count = 0;
    for(int i=0; i<arr[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}

int main()
{
    char name[20];
    cout << "Enter the name";
    cin >> name;
    cout << Countlength(name);
    return 0;

}

