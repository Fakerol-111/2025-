#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

//模拟与枚举2 


//题目1 最大连续子数组的和

// class Solution_1{
// public:
//     int maxXubarraySum(vector<int>& number)
//     {
//         int length = number.size();
//         vector<int> dp(length,0);
//         dp[0]=number[0];
//         for(int i = 1;i<length;++i)
//         {
//             if(dp[i-1]>0)dp[i]=dp[i-1]+number[i];
//             else dp[i]=number[i];
//         }
//         return *max_element(dp.begin(),dp.end());
//     }
// };


//题目2 n的阶乘

// class Solution_2
// {
// public:
//     long long factorial(int n)
//     {
//         if(n==1)return 1;
//         return factorial(n-1)*n;
//     }
// };


//题目3 斐波那契数列的计算

// class Solution_3
// {
// public:
//     long long fibonacci(int n)
//     {
//         if(n==1||n==2)return 1;
//         vector<long long> dp(n+1,0);
//         dp[1]=1;
//         dp[2]=1;
//         for(int i =3;i<=n;++i)
//         {
//             dp[i]=dp[i-1]+dp[i-2];
//         }
//         return dp[n];
//     }
// };


//题目4 枚举子集1

// class Solution_4
// {
// public:
//     void dfs(vector<int>& temp,int i)
//     {
//         temp.emplace_back(i);
//         for(int j=i+1;j<=_n;++j)
//         {
//             dfs(temp,j);
//         }
//         result.emplace_back(temp);
//         temp.pop_back();
//     }
//     void enumerateSubsets1(int n)
//     {
//         _n=n;
//         vector<int> temp;
//         for(int i =1;i<=n;++i)
//         {
//             dfs(temp,i);
//         }
//         for(auto &v : result)
//         {
//             for(auto& n:v)
//             {
//                 cout<<n<<" ";
//             }
//             cout<<endl;
//         }
//     }
// private:
//     vector<vector<int>> result;
//     int _n={0};
// };


//题目5 整数划分1

// class Solution_5
// {
// public:
//     void dfs(vector<int> &temp,int sum, int num)
//     {
//         if(temp.size()==_k)
//         {
//             if(sum == _n)result.emplace_back(temp);
//             return;
//         }

//         int remaining_count = _k-temp.size();

//         int remaining_sum = _n-sum;

//         if(remaining_sum < remaining_count*num)return;

//         for(int i = num;i<=_n;++i)
//         {
//             temp.emplace_back(i);
//             dfs(temp,sum+i,i);
//             temp.pop_back();
//         }
//     }
//     void integerPartition(int n,int k)
//     {
//         _n=n;
//         _k=k;
//         vector<int> temp;
//         temp.reserve(k);
//         dfs(temp,0,1);
//         for(auto &v : result)
//         {
//             for(auto& n:v)
//             {
//                 cout<<n<<" ";
//             }
//             cout<<endl;
//         }
//     }
// private:
//     vector<vector<int>> result;
//     int _n={0};
//     int _k={0};
// };


// 题目6 天平平衡

class Solution_6
{
public:
    // void dfs(vector<int>& nums, int i,int left,int right)
    // {
    //     if(i==nums.size())
    //     {
    //         if(left == right)++count;
    //         return;
    //     }

    //     dfs(nums,i+1,left+nums[i],right);
    //     dfs(nums,i+1,left,right);
    //     dfs(nums,i+1,left,right+nums[i]);
    // }
    // int canBalance(vector<int>& nums)
    // {
    //     dfs(nums,0,0,0);
    //     return count;
    // }



    long long canBalance(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (total == 0) return 1; // 边界情况
        
        // 差值范围: [-total, total] → 映射到 [0, 2*total]
        int offset = total;
        int range = 2 * total + 1;
        
        // dp[d] = 当前差值为 (d - offset) 的方案数
        vector<long long> dp(range, 0);
        dp[offset] = 1; // 初始：差值为 0，1 种方案（什么都不放）
        
        for (int w : nums) {
            vector<long long> new_dp = dp; // 对应“不使用当前砝码”
            
            for (int d = 0; d < range; ++d) {
                if (dp[d] == 0) continue;
                
                // 放左边：差值增加 w
                if (d + w < range) 
                    new_dp[d + w] += dp[d];
                
                // 放右边：差值减少 w
                if (d - w >= 0) 
                    new_dp[d - w] += dp[d];
            }
            dp = move(new_dp);
        }
        
        return dp[offset]; // 差值为 0 的方案数
    }
private:
    int count={0};
};
void func(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Solution_6 s;
    int n=0;
    cin>>n;
    vector<int> number(n,0);
    for(int i =0;i<n;++i)
    {
        cin>>number[i];
    }
    long long  result = s.canBalance(number);
    cout<<result<<endl;
    return;
}



int main()
{
    func();
    return 0;
}