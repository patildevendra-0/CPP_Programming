#include<iostream>
#include<vector>

using namespace std;

int main()
{
    vector<int>iVec;

    iVec.push_back(11);
    iVec.push_back(21);
    iVec.push_back(51);

    cout << "SIZE OF VECTOR : "<< iVec.size() << "\n";
    cout << "MEMORY ALLOCATED : "<< iVec.capacity() << "\n";
    cout << "IS EMPTY : "<< iVec.empty() << "\n";            // return true or false   

    return 0;
}