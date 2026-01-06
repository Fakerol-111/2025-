#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

// 动态规划


// 题目1 斐波那契数列计算

// class Solution_1{
// public:
//     Solution_1(int maxSize=50):_maxSize(maxSize)
//     {
//         _dp.reserve(_maxSize+1);
//         _dp.resize(_maxSize+1);
//         _dp[0]=-1;
//         _dp[1]=1;
//         _dp[2]=1;
//         for(int i =3;i<=_maxSize;++i)
//         {
//             _dp[i]=_dp[i-1]+_dp[i-2];
//         }
//     }
//     long long fibonacci(int n)
//     {
//         if(n<=_maxSize)
//         {
//             return this->_dp[n];
//         }else return -1;
//     }
// private:
//     vector<long long> _dp;
//     int _maxSize;
// };


//题目2 爬楼梯

class Solution_2
{
public:
    long long climbStairs(int n)
    {
        vector<long long> _dp(n+1,0);
        _dp[0]=1;
        _dp[1]=1;
        for(int i =2;i<=n;++i)
        {
            _dp[i]=_dp[i-1]+_dp[i-2];
        }
        return _dp[n];
    }
};

//题目3 打家劫舍


class Solution_3
{
public:
    long long rob(vector<int>& nums)
    {
        int length = nums.size();
        if(length == 1)return nums[0];
        if(length == 2)return max(nums[0],nums[1]);
        vector<long long> dp(length,0);
        dp[0]=nums[0];
        dp[1]=max(nums[0],nums[1]);
        for(int i =2;i<length;++i)
        {
            dp[i]=max(dp[i-1],dp[i-2]+nums[i]);
        }
        return max(dp[length-1],dp[length-2]);
    }
};

//题目4 连续子数组最大和

class Solution_4
{
public:
    int maxSubarray(vector<int>& nums)
    {
        vector<int> dp(nums.size(),0);
        dp[0]=nums[0];
        for(int i = 1;i<nums.size();++i)
        {
            dp[i]=max(0,dp[i-1])+nums[i];
        }
        return *max_element(dp.begin(),dp.end());
    }
};


//题目5 最长上升子序列

class Solution_5
{
public:
    int lengthOfLIS(vector<int>& nums)
    {
        int length = nums.size();
        vector<int> dp(length ,1);
        for(int i = 0;i<length-1;++i)
        {
            for(int j =i+1;j<length;++j)
            {
                if(nums[j]>nums[i])
                {
                    dp[j]=max(dp[j],dp[i]+1);
                }
            }
        }
        return *max_element(dp.begin(),dp.end());
    }
};


//题目6 数字三角形

class Solution_6
{
public:
    int maxPathSumInTriangle(const vector<vector<int>>& triangle)
    {
        int length = triangle.size();
        vector<int> dp(length,0);
        dp[0]=triangle[0][0];
        for(int i =1;i<length;++i)
        {
            vector<int> tmp(length,0);
            for(int j =0;j<length;++j)
            {
                if(j==0)tmp[j]=dp[j]+triangle[i][j];
                else{
                    tmp[j]=max(dp[j],dp[j-1])+triangle[i][j];
                }
            }
            dp.swap(tmp);
        }
        return *max_element(dp.begin(),dp.end());
    }
};

//题目7 最长公共子序列

class Solution_7
{
public:
    int longestCommonSubsequence(const string& text1, const string& text2)
    {
        int length1 = text1.size();
        int length2 = text2.size();
        vector<vector<int>> dp(length1+1,vector<int>(length2+1,0));
        dp[0][0]=0;
        for(int i =1;i<=length1;++i)
        {
            for(int j =1 ;j<=length2;++j)
            {
                if(text1[i-1]==text2[j-1])
                {
                    dp[i][j]=dp[i-1][j-1]+1;
                }else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        return dp[length1][length2];
    }
};

void func()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m ;
    cin>>n>>m;
    string s1,s2;
    cin>>s1>>s2;
    // vector<vector<int>> triangle(n,vector<int>(n,0));
    // for(int i =0;i<n;++i)
    // {
    //     for(int j =0 ;j<=i;++j)
    //     {
    //         cin>>triangle[i][j];
    //     }
    // }
    // vector<int> nums(n,0);
    // for(int i = 0;i<n;++i)
    // {
    //     cin>>nums[i];
    // }
    Solution_7 s;
    cout<<s.longestCommonSubsequence(s1,s2)<<endl;
}


int main()
{
    func();
    return 0;
}