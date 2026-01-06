#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
#include <numeric>
#include <queue>
#include <functional>
using namespace std;
//贪心 2

//题目1 股票交易

class Solution1
{
public:
    int maxProfitOnce(vector<int>& record)
    {
        int total = 0;
        for(int i =1;i<record.size();++i)
        {
            if(record[i]>record[i-1])
            {
                total += record[i]-record[i-1];
            }
        }
        return total;
    }
};


//题目2 排队接水

class Solution2
{
public:
    int queueGetWater(vector<int>& record)
    {
        sort(record.begin(),record.end());
        int totaltime=0;
        int waittime=0;
        for(auto n:record)
        {
            totaltime+=waittime;
            waittime+=n;
        }
        return totaltime;
    }
};


//题目3 仓库选址
class Solution3
{
public:
    int repoPosition(vector<int>& record)
    {
        sort(record.begin(),record.end());
        int total = 0;
        for(int i = 0,j=record.size()-1;i<j;++i,--j)
        {
            total+=record[j]-record[i];
        }
        return total;
    }
};


//题目4 均分图书

class Solution4
{
public:
    int bookDivision(vector<int>& record)
    {
        int total = accumulate(record.begin(),record.end(),0);
        int pivot = total/record.size();
        int count=0;
        for(int i =0;i<record.size()-1;++i)
        {
            if(record[i]!=pivot)
            {
                ++count;
                record[i+1]+=record[i]-pivot;
            }
        }
        return count;
    }
};


//题目5 合并果子

class Solution5
{
public:
    int mergeFruit(vector<int>& record)
    {
        priority_queue<int,vector<int>,greater<int>> q(record.begin(),record.end());
        int total = 0;
        while(q.size()>1)
        {
            int temp1 = q.top();
            q.pop();
            int temp2 = q.top();
            q.pop();
            int sum = temp1+temp2;
            total+=sum;
            q.push(sum);
        }
        return total;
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
    Solution5 s;
    int res = s.mergeFruit(prices);
    cout<<res<<endl;
}


int main()
{
    func();
    return 0;
}