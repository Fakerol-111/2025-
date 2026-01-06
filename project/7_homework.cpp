#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
#include <iomanip>
using namespace std;

// 贪心1

//题目1 采购礼物
class Solution_1
{
public:
    int buyPresent(vector<int>& present, int money)
    {
        sort(present.begin(),present.end());
        int count = 0;
        for(int i =0;i<present.size();++i)
        {
            if(present[i]<=money)
            {
                ++count;
                money-=present[i];
            }else break;
        }
        return count;
    }
};


//题目2 硬币找零

class Solution_2
{
public:
    int getChange(int money)
    {
        vector<int>change = {50,20,10,5,1};
        int res = 100-money;
        int count = 0;
        for(int i = 0;i<5;++i)
        {
            int temp = res/change[i];
            res -= temp*change[i];
            count += temp;
        }
        return count;
    }
};

//题目3 部分背包

class Solution_3
{
public:
    double partBag(vector<pair<double,double>>& record, double capacity)
    {
        sort(record.begin(),record.end(),myCompare{});
        double total=0.0;
        for(auto p:record)
        {
            double w=p.first;
            double v=p.second;
            if(capacity>=w)
            {
                total+=v;
                capacity-=w;
            }else{
                double per = v/w;
                total+=per*capacity;
                break;
            }
        }
        return total;
    }
private:
    struct myCompare
    {
        bool operator()(const pair<double,double>& p1,const pair<double,double>&p2) const
        {
            return (p1.second/p1.first)>(p2.second/p2.first);
        }
    };
    
};

//题目4 区间选点
class Solution_4
{
public:
    int minPointsToCoverIntervals(vector<pair<int, int>>& intervals)
    {
        if(intervals.empty())return 0;
        sort(intervals.begin(),intervals.end(),myCompare{});
        int count =0;
        int lastPoint = INT_MIN;
        for(auto& [a,b]:intervals)
        {
            if(a>lastPoint)
            {
                ++count;
                lastPoint=b;
            }
        }
        return count;
    }
private:
    using Item=pair<int,int>;
 
private:
    struct myCompare
    {
        bool operator()(const Item& i1,const Item& i2 )const{
            return i1.second<i2.second;
        }
    };
    
};


//题目5 最优活动安排

class Solution_5
{
public:
    int maxActivities(vector<pair<int, int>>& activities)
    {
        sort(activities.begin(),activities.end(),myCompare{});
        int count = 0;
        int lastPoint=-1;
        for(auto& [l,r]:activities)
        {
            if(l>=lastPoint)
            {
                ++count;
                lastPoint=r;
            }
        }
        return count;
    }
private:
    using Item=pair<int,int>;
private:
    struct myCompare
    {
        bool operator()(const Item& i1, const Item& i2)const 
        {
            return i1.second<i2.second;
        }
    };
};


//题目6 区间覆盖

class Solution_6
{
public:
    int minIntervalsToCoverRange(
    const vector<pair<int, int>>& intervals, 
    int targetStart, 
    int targetEnd
)
{
    if (targetEnd<=targetStart)return -1;
    vector<pair<int,int>> valid;
    for(const auto&[l,r]:intervals)
    {
        if(r>targetStart&&l<targetEnd)valid.emplace_back(l,r);
    }

    sort(valid.begin(),valid.end());
    int count = 0;
    int currentCover = targetStart;
    int i = 0,n=valid.size();

    while(currentCover<targetEnd)
    {
        int maxRight = currentCover;
        while(i<n&&valid[i].first<=currentCover)
        {
            maxRight = max (maxRight,valid[i].second);
            ++i;
        }

        if(maxRight<=currentCover)return -1;

        currentCover = maxRight;
        ++count;
    }
    return count;
}
};


//题目7 数列分段

class Solution_7
{
public:
    int minSegmentsWithMaxSum(const vector<int>& nums, int maxSegmentSum)
    {
        int count = 0;
        int total = 0;
        for(auto& n:nums)
        {
            if(total+n>maxSegmentSum)
            {
                ++count;
                total=n;
            }else total+=n;
        }
        return count+1;
    }
};
void func()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    
    vector<int> record(n);
    for(int i =0;i<n;++i)
    {
        cin>>record[i];
    }
    Solution_7 s;
    int result = s.minSegmentsWithMaxSum(record,m);
    cout<<result<<endl;
}


int main()
{
    func();
    return 0;
}