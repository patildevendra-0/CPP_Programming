#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>iVec_1 = {1, 2, 3, 4, 5};
    vector<int>iVec_2;

    iVec_2.assign(iVec_1.begin(), iVec_1.end());

    cout << "Elements in iVec_2 after assign: ";
    for(int i: iVec_2)
    {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}