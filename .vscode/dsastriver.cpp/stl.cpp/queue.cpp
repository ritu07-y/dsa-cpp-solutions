#include<iostream>
#include<queue>
using namespace std;

void explainQueue(queue<int> &q)
{
   
    q.push(1);
    q.push(10);
    q.emplace(4);

    q.back()+=5;

    //cout<<q.front();

    //q.pop();

    //cout<<q.front();
}
int main()
{
    queue<int> q;
    explainQueue(q);
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front();


    return 0;
}
