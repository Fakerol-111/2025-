#include <iostream>
#include <vector>
#include <iomanip>
#include <numeric>
#include <algorithm>
using namespace std;

//二分1


//题目1 有序数组中查找数1（旋转数组中的最小值）

// class Solution_1
// {
// public:
//     int minInRotatedArray(const vector<int>& nums)
//     {
//         int left = 0;
//         int right = nums.size()-1;

//         while(left<right)
//         {
//             int mid = left + (right-left)/2;
//             if(nums[mid]<nums[right])right=mid;
//             else if(nums[mid]>nums[right])left = mid+1;
//         }
//         return nums[left];
//     }
// };


// 题目2 有序数组中查找数2（旋转数组中某个值的起始索引和终止索引）

// class Solution_2
// {
// public:
//     pair<int,int> findRangeInRotatedArray(const std::vector<int>& nums, int target)
//     {
//         int begin = -1,end = -1;
//         int left = 0,right = nums.size()-1;

//         while(left<=right)
//         {
//             int mid = left + (right - left )/2;
//             if(nums[mid]==target)
//             {
//                 begin = mid;
//                 right = mid -1;
//             }
//             else if(nums[left]<=nums[mid])
//             {
//                 if(nums[left]<=target&&target<nums[mid])
//                 {
//                     right = mid -1;
//                 }else{
//                     left = mid + 1;
//                 }
//             }else{
//                 if(nums[mid]<target&&target<=nums[right])
//                 {
//                     left = mid +1;
//                 }else{
//                     right = mid - 1;
//                 }
//             }
//         }
        
//         left = 0;
//         right = nums.size()-1;

//         while(left<=right)
//         {
//             int mid = left + (right - left )/2;
//             if(nums[mid]==target)
//             {
//                 end = mid;
//                 left = mid +1;
//             }
//             else if(nums[left]<=nums[mid])
//             {
//                 if(nums[left]<=target&&target<nums[mid])
//                 {
//                     right = mid -1;
//                 }else{
//                     left = mid + 1;
//                 }
//             }else{
//                 if(nums[mid]<target&&target<=nums[right])
//                 {
//                     left = mid +1;
//                 }else{
//                     right = mid - 1;
//                 }
//             }
//         }
//         return {begin,end};
//     }
// };


//题目3 数的三次方根

// class Solution_3
// {
// public:
//     double cube_root(double x)
//     {
//         bool flag = true;
//         if(x < 0)
//         {
//             flag = false;
//             x = -1.0 * x;
//         }

//         double i = 1.0;

//         while(i*i*i<x)i+=1.0;

//         double left = 0.0;
//         double right = i;
//         double mid = left + (right-left)/2.0;
//         while(abs(mid*mid*mid-x)>1e-7)
//         {
//             if(mid*mid*mid>x)right = mid;
//             else left = mid;
//             mid = left + (right-left)/2.0;
//         }
//         if(flag)return mid;
//         else return -mid;

//     }
// };



// 题目4 二分砍树


// class Solution_4
// {
// public:
//     int calculateWood(const vector<int>& trees, int cutCount)
//     {
//         int up = *max_element(trees.begin(),trees.end());
//         int candidate=0;
//         int down =1;
//         while(down<=up)
//         {
//             int mid = down + (up-down)/2;
//             long long temp = 0;
//             for(auto& n:trees)
//             {
//                 temp += n/mid;
//             }
//             if(temp < cutCount)up=mid-1;
//             else{
//                 candidate=mid;
//                 down = mid+1;
//             }
//         }
//         return candidate;
//     }
// };


//题目5 数列分段

class Solution_5
{
public:
    int minimizeMaxSegmentSum(const vector<int>& nums, int k)
    {
        long long left = *max_element(nums.begin(),nums.end());
        long long right = accumulate(nums.begin(),nums.end(),0LL);

        while(left<right)
        {
            long long mid = left + (right - left)/2;
            if(canSplit(nums,k,mid))
            {
                right = mid;
            }else{
                left = mid + 1;
            }
        }
        return left;
    }
private:
    bool canSplit(const vector<int>& nums, int k ,long long maxSum)
    {
        int segments = 1;
        long long current = 0;
        for(int x:nums)
        {
            if(current+x>maxSum)
            {
                ++segments;
                current=x;
                if(segments>k)return false;
            }else{
                current += x;
            }
        }
        return true;
    }
};
void func()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k;
    cin>>n>>k;
    vector<int> trees(n,0);
    for(int i = 0;i<n;++i)
    {
        cin>>trees[i];
    }
    Solution_5 s;
    int result = s.minimizeMaxSegmentSum(trees,k);
    cout<<result<<endl;
    return;
}

int main()
{
    func();
    return 0;
}