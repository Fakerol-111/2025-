#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
using namespace std;

//动态规划2


//题目1 字符串的编辑距离

class Solution_1
{
public:
    int minEditDistance(const string& s1,const string& s2)
    {
        int length1 =s1.size();
        int length2 = s2.size();
        vector<vector<int>> dp(length1+1,vector<int>(length2+1,0));
        for(int i = 1;i<=length1;++i)
        {
            dp[i][0]=i;
        }
        for(int i = 1;i<=length2;++i)
        {
            dp[0][i]=i;
        }

        for(int i =1;i<=length1;++i)
        {
            for(int j =1;j<=length2;++j)
            {
                if(s1[i-1]==s2[j-1])dp[i][j]=dp[i-1][j-1];
                else 
                {
                    dp[i][j]=min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]))+1;
                }
            }
        }
        return dp[length1][length2];
    }

};


//题目2 基础0-1背包

class Solution_2
{
public:
    int knapsack01(const vector<int>& weight, const vector<int>& values,int capacity)
    {
        vector<int> dp(capacity+1,0);
        for(int i = 0;i<weight.size();++i)
        {
            int w = weight[i];
            int v = values[i];
            for(int j = capacity;j>=w;--j)
            {
                dp[j]=max(dp[j],dp[j-w]+v);
            }
        }
        return dp[capacity];
    }
};

//题目3 多重背包

class Solution_3
{
public:
    int knapsackBounded(
    const vector<int>& weights,
    const vector<int>& values,
    const vector<int>& counts,   // 每种物品的数量上限
    int capacity
)
{
    vector<int> dp(capacity+1,0);
    for(int i = 0;i<weights.size();++i)
    {
        int w = weights[i],v=values[i],c=counts[i];
        for(int j = capacity;j>=w;--j)
        {
            for(int k=1;k<=c&&j-k*w>=0;++k)
            {
                dp[j]=max(dp[j],dp[j-k*w]+v*k);
            }
        }
    }
    return dp[capacity];
}
};


//题目4 完全背包

class Solution_4
{
public:
    int knapsack01(const vector<int>& weight, const vector<int>& values,int capacity)
    {
        vector<int> dp(capacity+1,0);
        for(int i = 0;i<weight.size();++i)
        {
            int w = weight[i];
            int v = values[i];
            for(int j = w;j<=capacity;++j)
            {
                dp[j]=max(dp[j],dp[j-w]+v);
            }
        }
        return dp[capacity];
    }
};



//题目5 股票交易
class Solution_5
{
public:
    int maxProfitOnce(const vector<int>& prices)
    {
        int length = prices.size();
        vector<int> with_dp(length,0);
        vector<int> without_dp(length,0);
        with_dp[0]=-prices[0];
        without_dp[0]=0;
        for(int i =1;i<length;++i)
        {
            with_dp[i]=max(with_dp[i-1],without_dp[i-1]-prices[i]);
            without_dp[i]=max(without_dp[i],with_dp[i-1]+prices[i]);
        }
        return max(with_dp[length-1],without_dp[length-1]);
    }
};


//题目6 石子合并

class Solution_6
{
public:
    int minCostToMergeStones(const vector<int>& stones)
    {
        int n = stones.size();
        if (n <=1) return 0;
        vector<int> prefix(n+1,0);
        for(int i =0;i<n;++i)
        {
            prefix[i+1]=prefix[i]+stones[i];
        }

        vector<vector<int>> dp(n,vector<int>(n,0));

        for(int len =2;len<=n;++len)
        {
            for(int i =0;i<=n-len;++i)
            {
                int j = i+len-1;
                dp[i][j]=INT_MAX;
                int sum_ij = prefix[j+1]-prefix[i];

                for(int k =i;k<j;++k)
                {
                    dp[i][j]=min(dp[i][j],dp[i][k]+dp[k+1][j]+sum_ij);
                }
            }
        }
        return dp[0][n-1];
    }
};
void func()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin>>N;
    vector<int> prices(N,0);
    for(int i =0;i<N;++i)
    {
        cin>>prices[i];
    }
    Solution_6 s;
    int res = s.minCostToMergeStones(prices);
    cout<<res<<endl;
}


int main()
{
    func();
    return 0;
}