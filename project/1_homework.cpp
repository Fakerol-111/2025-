#include <vector>
#include <iostream>
#include <string>
#include <algorithm>
#include <queue>
#include <set>
using namespace std;
// 2025模拟与枚举1

//题目1：列出所有约数

/*class Solution_1{
public:
    void ListDivisions(size_t n)
    {
        size_t half = n / 2;
        vector<size_t> divisions;
        divisions.push_back(1);
        for (size_t i = 2; i <= half; ++i)
        {
            if (n % i == 0)
            {
                divisions.push_back(i);
            }
        }
        if (n > 1) divisions.push_back(n);
        for (size_t i = 0; i < divisions.size(); ++i)
        {
            cout << divisions[i] << endl;
        }
        return ;
    }
private:

};
*/


// 题目2：完全数

/*
class Solution_2{
public:
    bool ListDivisions(size_t n)
    {
        size_t half = n / 2;
        vector<size_t> divisions;
        divisions.push_back(1);
        for (size_t i = 2; i <= half; ++i)
        {
            if (n % i == 0)
            {
                divisions.push_back(i);
            }
        }
        if (n > 1) divisions.push_back(n);
        size_t sum = 0;
        for (size_t i = 0; i < divisions.size() - 1; ++i)
        {
            sum += divisions[i];
        }
        return sum == n;
    }
private:

};
*/

//题目3：生成回字形矩阵
/*
class Solution_3{
public:
    void GenerateMaxtrix(int n)
    {
        vector<vector<int>> matrix(n, vector<int>(n, 0));
        int x = 0, y = 0;
        vector<pair<int, int>> directions = {{0,1},{1,0},{0,-1},{-1,0}};
        int number = 1;
        int dir_index = 0;
        int dx = directions[dir_index].first;
        int dy = directions[dir_index].second;

        for(int i = 1 ; i <= n*n; ++i)
        {
            matrix[x][y] = number;
            if(x+dx < 0 || x+dx >= n || y+dy < 0 || y+dy >= n || matrix[x+dx][y+dy] != 0)
            {
                dir_index = (dir_index + 1) % 4;
                if(dir_index==0) ++number;
                dx = directions[dir_index].first;
                dy = directions[dir_index].second;
            }
            x += dx;
            y += dy;
        }

        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < n; ++j)
            {
                cout << matrix[i][j];
                if(j != n - 1) cout << " ";
            }
            if(i != n - 1) cout << endl;
        }

    }
private:

};
*/


//题目 4：密码翻译

/*
class Solution_4{
public:
    void TranslatePassword(vector<int>& original)
    {
        string str_original;
        for(int num : original)
        {
            str_original += to_string(num);
        }
        string str_translated;
        while(str_original.length() > 1)
        {
            str_translated += str_original[0];
            str_original += str_original[1];
            str_original = str_original.substr(2);
        }
        str_translated += str_original;
        for(auto ch : str_translated)
        {
            cout << ch << " ";
        }
        return;
    }
private:
};
*/

// 问题5：最长递增子数组

// class Solution_5{
// public:
//     int FindLongestIncreasingSubarray(vector<int>& nums)
//     {
//         if(nums.empty()) return 0;
//         int length = nums.size();
//         vector<int> dp(length,1);
//         for(int i = 1; i <length;++i)
//         {
//             if(nums[i]>nums[i-1])
//             {
//                 dp[i]=dp[i-1]+1;
//             }
//         }
//         return *max_element(dp.begin(),dp.end());
//     }
// private:
// };

//题目6：二进制中1的个数

// class Solution_6{
// public:
//     int bitcount(int n)
//     {
//         int count = 0;
//         while(n>0)
//         {
//             count += n&1;
//             n>>=1;
//         }
//         return count;
//     }
// };


//题目7： 判断回文数字

// class Solution_7{
// public:
//     bool isPalindrome(int n)
//     {
//         if(n<0)return false;
//         if(n==0||n==1)return true;
//         int old_n=n;
//         int new_n=0;
//         while(n>0)
//         {
//             new_n = new_n*10 + n%10;
//             n = n/10;
//         }
//         return new_n == old_n;
//     }
// };


class Solution_8{
public:
    bool kthSmallest(vector<int>& nums, int k, int & number)
    {
        set<int> hash;
        priority_queue<int,vector<int>> q;
        for(auto n:nums)
        {
            auto it = hash.find(n);
            if (it==hash.end())
            {
                q.push(n);
                hash.insert(n);
            }
        }
        if(q.size()<k)return false;
        while(q.size()>k)q.pop();
        number = q.top();
        return true;
    }
};
void Test()
{
    Solution_8 s1;
    size_t n,m;
    cin>>n>>m;
    vector<int> original(n);
    for(size_t i = 0; i < n; ++i)
    {
        cin>>original[i];
    }
    int number=0;
    bool result = s1.kthSmallest(original,m,number);
    if(!result)cout<<"NO RESULT"<<endl;
    else cout<<number<<endl;
    return;
}

int main()
{
    Test();
    return 0;
}