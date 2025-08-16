#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> iVec;

    iVec.push_back(11);
    iVec.push_back(21);
    iVec.push_back(51);

    cout << "ELEMENTS OF VECTOR : \n";
    for(int i:iVec)
    {
        cout<< i <<"\n";
    }

    return 0;
}