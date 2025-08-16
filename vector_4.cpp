#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>iVec;
    iVec.assign(3,100);

    for(int i: iVec)
    {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}