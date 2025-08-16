#include<iostream>
using namespace std;

class _Vector
{
    public:
        int* iData;
        size_t iSize;
        size_t iCapacity;

        _Vector()
        {
            iData = NULL;
            iSize = 0;
            iCapacity = 0;
        }

        void push_back(int iNo)
        {
            if(iSize == iCapacity)
            {
                size_t newCapacity = (iCapacity = 0) ? 1 : iCapacity*2;
                int *newData = new int(newCapacity);
                
                for(int i = 0; i < iSize; i++)
                {
                    newData[i] = iData[i];
                }
                delete[]iData;
                iData = newData;
                iCapacity = newCapacity;
            }
            iData[iSize++] = iNo; 
        }

        int &operator[](size_t index)
        {
            return iData[index];
        }
};

int main()
{
    _Vector iVec;
    iVec.push_back(11);
    iVec.push_back(21);

    for(int i = 0;i<iVec.iSize;i++)
    {
        cout << iVec[i] <<" ";
    }

    return 0;
}