#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>iVec_1 = {1, 2, 3, 4, 5};
    vector<int>iVec_2;

    // Using the copy function to copy elements from iVec_1 to iVec_2
    copy(iVec_1.begin(),iVec_1.end(), back_inserter(iVec_2));

    // Displaying the elements of iVec_2
    cout << "Elements in iVec_2: ";
    for(const auto& elem : iVec_2) {
        cout << elem << " ";
    }
    cout << endl;

    
    // Displaying the size of iVec_2
    cout << "Size of iVec_2: " << iVec_2.size() << endl;

    // Displaying the capacity of iVec_2
    cout << "Capacity of iVec_2: " << iVec_2.capacity() << endl;

    // Displaying the maximum size of iVec_2
    cout << "Maximum size of iVec_2: " << iVec_2.max_size() << endl;

    // Displaying the front element of iVec_2
    cout << "Front element of iVec_2: " << iVec_2.front() << endl;

    // Displaying the back element of iVec_2
    cout << "Back element of iVec_2: " << iVec_2.back() << endl;


    return 0;
}