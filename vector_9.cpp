#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> iVec;

    iVec.push_back(11);
    iVec.push_back(22);
    iVec.push_back(33);
    iVec.push_back(44);
    iVec.push_back(55);

    cout << "CAPACITY: " << iVec.capacity() << endl;
    cout << "SIZE: " << iVec.size() << endl;

    iVec.shrink_to_fit();
    
    cout << "CAPACITY: " << iVec.capacity() << endl;
    cout << "SIZE: " << iVec.size() << endl;


    return 0;
}