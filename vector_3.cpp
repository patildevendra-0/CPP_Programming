#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>iVec;
    
    iVec.insert(iVec.begin()+0,11);
    iVec.insert(iVec.begin()+1,21);
    iVec.insert(iVec.begin()+2,51);

    for(int i:iVec)
    {
        cout << i << "\n";
    }

    cout<<"VECTOR AFTER REMOVING FIRST ELEMENT...\n";

    iVec.erase(iVec.begin()+0);
    for(int i:iVec)
    {
        cout << i << "\n";
    }

    return 0;
}