#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>iVec_1;

    cout<< "Initial capacity of iVec_1: " << iVec_1.capacity() << endl;

    iVec_1.reserve(10);
    cout<< "Capacity of iVec_1 after reserve(10): " << iVec_1.capacity() << endl;

    return 0;
}