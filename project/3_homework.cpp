#include <iostream>
#include <vector>
#include <random>
#include <climits>
using namespace std;


// 分治1

//题目1：归并排序


// class Solution_1
// {
// public:
//     void Merge(vector<int>& nums,int left,int right)
//     {
//         if(left >= right)return;
//         int mid = left+(right-left)/2;
//         Merge(nums,left,mid);
//         Merge(nums,mid+1,right);

//         vector<int> temp(right-left+1,0);
//         int i=left , j=mid+1, k=0;
//         while(i<=mid&&j<=right)
//         {
//             if(nums[i]<=nums[j])
//             {
//                 temp[k++]=nums[i++];
//             }else{
//                 temp[k++]=nums[j++];
//             }
//         }
//         while(i<=mid)
//         {
//             temp[k++]=nums[i++];
//         }
//         while(j<=right)
//         {
//             temp[k++]=nums[j++];
//         }
//         for(int m = left;m<=right;++m)
//         {
//             nums[m]=temp[m-left];
//         }
//         return;
//     }

//     void MergeSort(vector<int>& nums)
//     {
//         if(nums.empty())return;
//         Merge(nums,0,nums.size()-1);
//         for(auto& n:nums)
//         {
//             cout<<n<<" ";
//         }    
//         return;
//     }
// };


//题目2 逆序对的数量


// class Solution_2
// {
// public:
//     long long countInversions(vector<int>& nums)
//     {
//         if(nums.empty())return 0;
//         vector<int> temp(nums.size(),0);
//         long long result = mergeSort(nums,temp,0,nums.size()-1);
//         return result;
//     }
// private:
//     long long mergeSort(vector<int>& nums,vector<int>& temp,int left,int right)
//     {
//         if(left>=right)return 0;
//         int mid = left + (right - left)/2;

//         long long inv = 0;
//         inv += mergeSort(nums,temp,left,mid);
//         inv += mergeSort(nums,temp,mid+1,right);
//         inv += merge(nums,temp,left,mid,right);
//         return inv;
//     }

//     long long merge(vector<int>& nums,vector<int>& temp,int left, int mid ,int right)
//     {
//         for(int i = left;i<=right;++i)
//         {
//             temp[i]=nums[i];
//         }
//         int i = left;
//         int j = mid+1;
//         int k = left;
//         long long inv_count = 0;

//         while(i<=mid && j <= right)
//         {
//             if(temp[i]<=temp[j])
//             {
//                 nums[k++]=temp[i++];
//             }else{
//                 nums[k++]=temp[j++];
//                 inv_count += (mid-i+1);
//             }
//         }

//         while(i<=mid)nums[k++]=temp[i++];
//         while(j<=right)nums[k++]=temp[j++];

//         return inv_count;
//     }
// };


//题目3 第k小的数

// class Solution_3
// {
// public:
//     int kthSmallestNumber(vector<int>& nums ,int k)
//     {
//         return quickSelect(nums,0,nums.size()-1,k-1);
//     }
// private:
//     int quickSelect(vector<int>& nums,int left,int right,int k)
//     {
//         if (left == right)return nums[left];
//         int pivotIndex =partition(nums,left,right);
//         if(k == pivotIndex)
//         {
//             return nums[k];
//         }else if (k<pivotIndex)
//         {
//             return quickSelect(nums,left,pivotIndex-1,k);
//         }else{
//             return quickSelect(nums,pivotIndex+1,right,k);
//         }

//     }
//     int partition(vector<int>& nums,int left ,int right)
//     {
//         random_device rd;
//         mt19937 gen(rd());
//         uniform_int_distribution<> dis(left,right);
//         swap(nums[left],nums[dis(gen)]);

//         int pivot = nums[left];
//         int i = left,j = right;
//         while(i<j)
//         {
//             while(i<j&&nums[j]>pivot)--j;
//             if(i<j)nums[i++]=nums[j];
//             while(i<j&&nums[i]<=pivot)++i;
//             if(i<j)nums[j--]=nums[i];
//         }
//         nums[i]=pivot;
//         return i;
//     }
// };


//题目4 最大连续子数组的和

class Solution_4
{
public:
    int maxSubArray(vector<int>& nums)
    {
        if (nums.empty())return 0;
        return maxSubArrayHelper(nums,0,nums.size()-1);
    }
private:
    int maxSubArrayHelper(const vector<int>& nums, int left,int right)
    {
        if(left == right)
        {
            return nums[left];
        }

        int mid = left + (right-left)/2;
        int leftMax = maxSubArrayHelper(nums,left,mid);
        int rightMax = maxSubArrayHelper(nums,mid+1,right);

        int crossMax = maxCrossingSum(nums,left,mid,right);
        return max(leftMax,max(rightMax,crossMax));
    }

    int maxCrossingSum(const vector<int>& nums,int left ,int mid ,int right)
    {
        int leftSum = 0;
        int maxLeftSum = INT_MIN;
        for(int i= mid;i>=left; --i)
        {
            leftSum+=nums[i];
            maxLeftSum = max(maxLeftSum,leftSum);
        }

        int rightSum = 0;
        int maxRightSum =INT_MIN;
        for(int i = mid+1;i<=right;++i)
        {
            rightSum+=nums[i];
            maxRightSum = max(maxRightSum,rightSum);
        }
        return maxLeftSum+maxRightSum;
    }
};
void func()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n=0,k=0;
    cin>>n;
    vector<int> nums(n,0);
    for(int i =0 ; i<n;++i)
    {
        cin>>nums[i];
    }
    Solution_4 s;
    int result = s.maxSubArray(nums);
    cout<<result<<endl;
    return ;
}

int main()
{
    func();
    return 0 ;
}