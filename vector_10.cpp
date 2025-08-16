#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> iVec = {11, 22, 33, 44, 55};
    int iTarget = 99;

    for(int i = 0; i <iVec.size(); i++)
    {
        for(int j = i + 1; j < iVec.size(); j++)
        {
            if(iVec[i]+ iVec[j] == iTarget)
            {
                cout << "Index : "<< i << " & " << j <<"\n";
            }
        }
    }


    return 0;
}