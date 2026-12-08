#include <iostream>
using namespace std;
int main() 
{
    cout<<"please enter your gaokao score:"<<endl;
    int score=0;
    cin>>score;
    if(score>=700)
    {
        cout<<"bravo!"<<endl;
    }
    else if(score>=680)
    {
        cout<<"not bad bro!"<<endl;
    }
    else
    {
        cout<<"you loser!"<<endl;
    }
    return 0;
}