//not optimal if array consist only positives and zeros
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int largestsubarrwithsumk(vector<int>& vec, int k)
{
    unordered_map<int, int> ht;  // prefix sum to index
    int sum = 0;
    int len = 0;

    for(int i = 0; i < vec.size(); i++)
    {
        sum += vec[i];

        if(sum == k)
        {
            len = max(len, i + 1);
        }

        int remain = sum - k;
        if(ht.find(remain) != ht.end())
        {
            len = max(len, i - ht[remain]);
        }

        // only insert if sum is not present to keep the earliest index
        if(ht.find(sum) == ht.end())
        {
            ht[sum] = i;
        }
    }

    return len;
}

int main()
{
    vector<int> vec = {1, 2, 3, 1, -4, 1, 1, 3, 3};
    cout << largestsubarrwithsumk(vec, 0);
    return 0;
}





//Data Structure	  AverageTime	  Worst-caseTime	Notes

//unordered_map	         O(n)	       O(n²)	        Fast but risky if hash collisions

//map (Red-Black tree)   O(n log n)	   O(n log n)	    Slower, but safe and predictable

